#pragma once
#include "Regions.h"

template <class T>
class ListNode {
public:
    T* item;
    ListNode* next;
    bool owned;
};

template <class T>
class List;

// Walks through a list and notices when its place is taken out of the list
template <class T>
class ListIter {
public:
    ListIter()
    {
        list = 0;
        node = 0;
    }
    ~ListIter()
    {
        if (list)
            list->RemoveIter(this);
    }

    void Attach(List<T>* to)
    {
        Detach();
        list = to;
        to->AddIter(this);
        node = 0;
        if (list)
            node = list->first;
    }
    void Detach()
    {
        if (list) {
            list->RemoveIter(this);
            list = 0;
            node = 0;
        }
    }
    void Next()
    {
        if (list && node)
            node = node->next;
    }
    T* Get()
    {
        if (list && node)
            return node->item;
        return 0;
    }

    // The node is taken out of the list
    void Forget(ListNode<T>* gone)
    {
        if (node == gone)
            node = 0;
    }

    List<T>* list;
    ListNode<T>* node;
};

// A linked list with one built-in place for walking through it:
//     list.Rewind();
//     while (T* item = list.Next()) ...
// RemoveCurrent() may be used on the way.
template <class T>
class List {
public:
    List()
    {
        previous = 0;
        current = 0;
        last = 0;
        first = 0;
        atStart = false;
        removed = false;
        count = 0;
    }
    ~List()
    {
        DetachIters();
        Clear();
    }

    virtual void Remove(T* item)
    {
        if (!item)
            return;
        if (current && current->item == item) {
            RemoveCurrent();
            return;
        }
        ListNode<T>* before = 0;
        for (ListNode<T>* node = first; node; node = node->next) {
            if (node->item == item) {
                if (before)
                    before->next = node->next;
                else
                    first = node->next;
                if (!node->next)
                    last = before;
                ForgetNode(node);
                delete node;
                count--;
                return;
            }
            before = node;
        }
    }
    virtual void Append(T* item, bool owned)
    {
        if (!item)
            return;
        count++;
        ListNode<T>* node = new ListNode<T>;
        node->next = 0;
        node->item = item;
        node->owned = owned;
        if (!last) {
            first = node;
            last = node;
            return;
        }
        last->next = node;
        last = node;
    }
    virtual void Clear()
    {
        while (first)
            PopFront();
        Rewind();
    }

    // The same, and deletes the items the list owns
    void ClearOwned()
    {
        while (first) {
            if (first->owned)
                delete first->item;
            PopFront();
        }
        Rewind();
    }
    // The same for items without a destructor
    void FreeOwned()
    {
        while (first) {
            if (first->owned)
                operator delete((void*)first->item);
            PopFront();
        }
        Rewind();
    }
    // Moves all items to another list, except those that are already in it
    void MoveTo(List<T>* other)
    {
        Rewind();
        while (T* item = PopFront()) {
            if (!other->Has(item))
                other->Append(item, true);
        }
    }
    bool Has(T* item)
    {
        for (ListNode<T>* node = first; node; node = node->next) {
            if (node->item == item)
                return true;
        }
        return false;
    }

    void Rewind()
    {
        current = first;
        previous = 0;
        removed = false;
        atStart = true;
    }
    T* Next()
    {
        if (!current)
            return 0;
        if (atStart) {
            atStart = false;
            return current->item;
        }
        if (removed) {
            removed = false;
            return current->item;
        }
        previous = current;
        current = current->next;
        if (!current)
            return 0;
        return current->item;
    }
    void RemoveCurrent()
    {
        ListNode<T>* node = current;
        ListNode<T>* next = node->next;
        current = next;
        if (previous)
            previous->next = next;
        if (first == node)
            first = next;
        if (last == node)
            last = previous;
        if (!last && first)
            last = first;
        ForgetNode(node);
        delete node;
        count--;
        removed = true;
    }
    T* PopFront()
    {
        ListNode<T>* node = first;
        if (!node)
            return 0;
        T* item = node->item;
        first = node->next;
        if (!first)
            last = 0;
        ForgetNode(node);
        delete node;
        count--;
        return item;
    }
    T* GetFirst() { return first ? first->item : 0; }
    int Count() { return count; }

    void AddIter(ListIter<T>* iter) { iters.AddOrReuse(iter); }
    void DetachIters()
    {
        for (int i = 0; i < iters.count; i++) {
            if (iters[i])
                iters[i]->Detach();
        }
    }
    void RemoveIter(ListIter<T>* iter) { iters.Release(iter); }
    void ForgetNode(ListNode<T>* node)
    {
        for (int i = 0; i < iters.count; i++) {
            if (iters[i]) {
                iters[i]->Forget(node);
            }
        }
    }

    ListNode<T>* current;
    ListNode<T>* previous;
    bool removed;
    bool atStart;
    ListNode<T>* first;
    ListNode<T>* last;
    int count;
    ListNode<T> unused;
    PtrArray<ListIter<T> > iters;
};
