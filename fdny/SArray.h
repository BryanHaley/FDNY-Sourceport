#pragma once
#include "GenErr.h"
#include <malloc.h>
#include <new.h>
#include <string.h>

#define SARRAY_FILE "..\\BluelAPI/Container/SArray.h"

// A value whose memory belongs to something else
template <class T>
class PlacedItem {
public:
    static void* operator new(size_t, void* at) { return at; }
    static void operator delete(void*, void*) {}
    static void operator delete(void*) {}

    T value;
};

template <class T>
inline void DestroyItem(T* item)
{
    delete (PlacedItem<T>*)item;
}

template <class T>
__declspec(noinline) void ConstructAt(T* at)
{
    new (at) PlacedItem<T>;
}
template <class T>
__declspec(noinline) void ConstructAt(T* at, const T& from)
{
    new (at) PlacedItem<T>((const PlacedItem<T>&)from);
}

struct SArrayRep {
    int refs;
    int count;
    int capacity;
    int growBy;
    void* initial; // what new items start as, or null
};

// An array whose copies share the items until one of them changes.
template <class T>
class SArray {
public:
    struct Rep : SArrayRep {
        T items[1];
    };

    SArray(int count = 0, int growBy = 1)
    {
        CheckSize(count);
        Create();
        rep->growBy = growBy;
        if (count != 0)
            SetCount(count);
    }
    SArray(const SArray& other)
    {
        Create();
        rep->growBy = other.rep->growBy;
        rep->initial = other.rep->initial ? new T(*(T*)other.rep->initial) : 0;
        *this = other;
    }
    ~SArray()
    {
        Clear();
        Release();
    }
    SArray& operator=(const SArray& other)
    {
        Release();
        rep = other.rep;
        rep->refs++;
        return *this;
    }

    int Count() const { return rep->count; }
    T operator[](int i) const
    {
        CheckIndex(i);
        return rep->items[i];
    }
    T& Edit(int i)
    {
        CheckIndex(i);
        if (rep->refs > 1)
            Detach();
        return rep->items[i];
    }
    T* EditAll()
    {
        if (rep->refs > 1)
            Detach();
        return rep->items;
    }
    T Last() const { return (*this)[rep->count - 1]; }

    int Add(const T& item)
    {
        if (rep->refs > 1)
            Detach();
        int i = rep->count++;
        Allocate(rep->count);
        ConstructAt(&rep->items[i], item);
        return i;
    }
    void SetCount(int count)
    {
        if (count == rep->count)
            return;
        CheckSize(count);
        if (rep->refs > 1)
            Detach();
        int i;
        for (i = count; i < rep->count; i++)
            DestroyItem(&rep->items[i]);
        Allocate(count);
        if (rep->initial) {
            for (i = rep->count; i < count; i++)
                ConstructAt(&rep->items[i], *(T*)rep->initial);
        } else {
            i = rep->count;
            for (; i < count; i++)
                ConstructAt(&rep->items[i]);
        }
        rep->count = count;
    }
    void Clear()
    {
        if (rep->refs > 1)
            Detach();
        if (rep->count != 0)
            SetCount(0);
    }

    void Remove(int at)
    {
        if (rep->refs > 1)
            Detach();
        if (at == 0 && rep->count == 1) {
            Clear();
            return;
        }
        CheckIndex(at);
        for (; at < rep->count - 1; at++)
            rep->items[at] = rep->items[at + 1];
        SetCount(rep->count - 1);
    }
    void Resize(int count)
    {
        Clear();
        SetCount(count);
    }
    void Take(SArrayRep* from) { rep = (Rep*)from; }
    __declspec(noinline) int Insert(const T& item, int at);
    void Destroy()
    {
        Clear();
        Release();
    }

    void Create()
    {
        rep = (Rep*)malloc(sizeof(Rep));
        memset(rep, 0, sizeof(Rep));
        rep->refs = 1;
    }
    void Release()
    {
        if (rep) {
            rep->refs--;
            if (rep->refs <= 0) {
                if (rep->initial)
                    delete (T*)rep->initial;
                free(rep);
                rep = 0;
            }
        }
    }
    void Detach()
    {
        Rep* old = rep;
        old->refs--;
        rep = 0;
        Create();
        rep->growBy = old->growBy;
        if (old->initial)
            rep->initial = new T(*(T*)old->initial);
        int count = old->count;
        Allocate(count);
        for (int i = 0; i < count; i++)
            ConstructAt(&rep->items[i], old->items[i]);
        rep->count = count;
    }
    void Allocate(int count)
    {
        if (count > 0 && rep->growBy != 1) {
            count--;
            count += rep->growBy - count % rep->growBy;
        }
        if (count != rep->capacity) {
            rep = (Rep*)realloc(rep, count * sizeof(T) + sizeof(Rep));
            rep->capacity = count;
        }
    }

    void CheckIndex(int i) const
    {
        if (i < 0 || i >= rep->count) {
            ErrorReport report;
            report.kind = ERROR_CRITICAL;
            report.text = "Array index out of bounds";
            report.file = SARRAY_FILE;
            report.line = 102;
            ReportError(&report);
        }
    }
    void CheckSize(int size) const
    {
        if (size < 0) {
            ErrorReport report;
            report.kind = ERROR_CRITICAL;
            report.text = "Size must be non-negative";
            report.file = SARRAY_FILE;
            report.line = 108;
            ReportError(&report);
        }
    }

    Rep* rep;
};

template <class T>
int SArray<T>::Insert(const T& item, int at)
{
    if (rep->refs > 1)
        Detach();
    if (at >= rep->count)
        return Add(item);
    CheckIndex(at);
    SetCount(rep->count + 1);
    for (int i = rep->count - 1; i > at; i--)
        rep->items[i] = rep->items[i - 1];
    rep->items[at] = item;
    return at;
}
