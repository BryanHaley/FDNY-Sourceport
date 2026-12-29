#pragma once
#include "MinMaxValue.h"
#include "PtrArray.h"
#include <stdlib.h>
#include <string.h>

template <class T>
class NameTreeLink;
template <class T>
class NameTreeIter;


// A pointer that deletes what it points to
template <class T>
class OwnedPtr {
public:
    OwnedPtr() { item = 0; }
    ~OwnedPtr()
    {
        if (item) {
            delete item;
            item = 0;
        }
    }
    T* operator=(T* other) { return item = other; }
    T* operator->() const { return item; }
    operator T*() const { return item; }

    T* item;
};

// Values found by name, kept as a balanced tree. The nodes live in one block
// that moves as it grows, so they refer to each other by offset.
template <class T>
class NameTree {
public:
    struct Node {
        signed char height;
        int left;
        int right;
        T value;
        char name[1];
    };

    NameTree(bool matchCase = false)
    {
        pool = 0;
        count = 0;
        poolSize = 0;
        poolUsed = 0;
        root = 0;
        this->matchCase = matchCase;
    }
    ~NameTree() { Clear(); }

    int Count() const { return count; }
    Node* FindNode(const char* name) const
    {
        Node* node = ToNode(root);
        while (node) {
            int order = Compare(name, node->name);
            if (order == 0)
                return node;
            if (order < 0)
                node = ToNode(node->left);
            else
                node = ToNode(node->right);
        }
        return 0;
    }
    T* Find(const char* name) const
    {
        Node* node = FindNode(name);
        return node ? &node->value : 0;
    }
    T& Add(const char* name)
    {
        StopIterators();
        return Insert(root, name)->value;
    }
    T& Set(const char* name, const T& value)
    {
        T& to = Add(name);
        to = value;
        return to;
    }
    void Clear()
    {
        StopIterators();
        if (pool) {
            Destroy(root);
            free(pool);
        }
        pool = 0;
        count = 0;
        poolSize = 0;
        poolUsed = 0;
        root = 0;
    }

    void StopIterators()
    {
        if (iterators)
            iterators->Clear();
    }
    void AddIterator(NameTreeLink<T>* link)
    {
        if (!iterators)
            iterators = new PtrArray<NameTreeLink<T> >(ForgetTree);
        iterators->AddOrReuse(link);
    }
    static void ForgetTree(void* link, void* context) { ((NameTreeLink<T>*)link)->tree = 0; }

    Node* ToNode(int offset) const { return offset ? (Node*)(pool + offset) : 0; }
    int ToOffset(Node* node) const { return node ? (char*)node - pool : 0; }
    signed char Height(int offset) const
    {
        Node* node = ToNode(offset);
        return node ? node->height : -1;
    }
    int Compare(const char* a, const char* b) const { return matchCase ? strcmp(a, b) : stricmp(a, b); }
    void FixHeight(Node* node) { node->height = Larger(Height(node->left), Height(node->right)) + 1; }

    void RotateWithLeft(int& at)
    {
        Node* node = ToNode(at);
        Node* left = ToNode(node->left);
        node->left = left->right;
        left->right = at;
        node->height = Larger(Height(node->left), Height(node->right)) + 1;
        left->height = Larger(Height(left->left), node->height) + 1;
        at = (char*)left - pool;
    }
    void RotateWithRight(int& at)
    {
        Node* node = ToNode(at);
        Node* right = ToNode(node->right);
        node->right = right->left;
        right->left = at;
        node->height = Larger(Height(node->left), Height(node->right)) + 1;
        right->height = Larger(Height(right->right), node->height) + 1;
        at = (char*)right - pool;
    }
    void RotateLeftTwice(int& at)
    {
        RotateWithRight(ToNode(at)->left);
        RotateWithLeft(at);
    }
    void RotateRightTwice(int& at)
    {
        RotateWithLeft(ToNode(at)->right);
        RotateWithRight(at);
    }

    int RoundUp(int size) { return size | 0xff; }
    Node* NewNode(int length)
    {
        int size = sizeof(Node) + length;
        if (poolUsed == 0)
            poolUsed = 1;
        int need = RoundUp(poolUsed + size);
        if (poolSize != need) {
            pool = (char*)realloc(pool, need);
            poolSize = need;
        }
        Node* node = (Node*)(pool + poolUsed);
        poolUsed += size;
        count++;
        ConstructAt(&node->value);
        return node;
    }
    Node* Insert(int& at, const char* name)
    {
        Node* node = ToNode(at);
        if (!node) {
            node = NewNode(strlen(name));
            at = ToOffset(node);
            strcpy(node->name, name);
            node->left = 0;
            node->right = 0;
            node->height = 0;
            return node;
        }
        int order = Compare(name, node->name);
        if (order < 0) {
            int child = node->left;
            node = Insert(child, name);
            Node* top = ToNode(at);
            top->left = child;
            if (Height(child) - Height(top->right) == 2) {
                if (Compare(name, ToNode(child)->name) < 0)
                    RotateWithLeft(at);
                else
                    RotateLeftTwice(at);
            } else {
                FixHeight(ToNode(at));
            }
        } else if (order > 0) {
            int child = node->right;
            node = Insert(child, name);
            Node* top = ToNode(at);
            top->right = child;
            if (Height(child) - Height(top->left) == 2) {
                if (Compare(name, ToNode(child)->name) > 0)
                    RotateWithRight(at);
                else
                    RotateRightTwice(at);
            } else {
                FixHeight(ToNode(at));
            }
        }
        return node;
    }
    void Destroy(int offset)
    {
        Node* node = ToNode(offset);
        if (node) {
            if (node->left)
                Destroy(node->left);
            if (node->right)
                Destroy(node->right);
            DestroyItem(&node->value);
        }
    }

    NameTreeIter<T> Begin() { return NameTreeIter<T>(this); }

    OwnedPtr<PtrArray<NameTreeLink<T> > > iterators;
    char* pool;
    int count;
    int poolSize;
    int poolUsed;
    int root;
    bool matchCase;
};

// Something that must learn when its tree changes.
template <class T>
class NameTreeLink {
public:
    NameTreeLink() { tree = 0; }
    ~NameTreeLink() { Detach(); }

    void Detach()
    {
        if (tree) {
            tree->iterators.item->Release(this);
            tree = 0;
        }
    }
    void Attach(NameTree<T>* to)
    {
        if (tree != to) {
            Detach();
            if (to) {
                to->AddIterator(this);
                tree = to;
            }
        }
    }

    NameTree<T>* tree;
};

// Visits the nodes of a tree in the order of their names.
template <class T>
class NameTreeIter : public NameTreeLink<T> {
public:
    typedef typename NameTree<T>::Node Node;

    NameTreeIter(NameTree<T>* tree)
    {
        Attach(tree);
        Rewind();
    }

    bool AtEnd() const { return !this->tree || !node; }
    const char* Name() const { return node->name; }
    T& Value() const { return node->value; }
    void Rewind();
    NameTreeIter& Next();
    void Push(Node* node) { path.Add(node); }
    Node* Pop()
    {
        if (path.Count() == 0)
            return 0;
        Node* last = path.Last();
        path.SetCount(path.Count() - 1);
        return last;
    }

    SArray<Node*> path;
    Node* node;
};

template <class T>
void NameTreeIter<T>::Rewind()
{
    path.Clear();
    if (this->tree) {
        node = this->tree->ToNode(this->tree->root);
        if (node) {
            while (this->tree->ToNode(node->left)) {
                Push(node);
                node = this->tree->ToNode(node->left);
            }
        }
    }
}
template <class T>
NameTreeIter<T>& NameTreeIter<T>::Next()
{
    if (this->tree && node) {
        if (this->tree->ToNode(node->right)) {
            Push(node);
            node = this->tree->ToNode(node->right);
            while (this->tree->ToNode(node->left)) {
                Push(node);
                node = this->tree->ToNode(node->left);
            }
        } else {
            Node* from;
            do {
                from = node;
                node = Pop();
            } while (node && this->tree->ToNode(node->left) != from);
        }
    }
    return *this;
}
