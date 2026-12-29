#pragma once
#include "SArray.h"

#define SARRAY_FILE "..\\BluelAPI/Container/SArray.h"

typedef void (*DeleteItem)(void* item, void* context);

template <class T>
void DeletePointer(void* item, void* context)
{
    delete (T*)item;
}

// An array of pointers that deletes what it holds. An empty place holds null.
template <class T>
class PtrArray {
public:
    static void KeepItem(void* item, void* context) {}

    PtrArray(DeleteItem deleter = KeepItem, int count = 0, int growBy = 16, void* context = 0)
    {
        Init(count, deleter, growBy, context);
    }
    ~PtrArray()
    {
        if (count != 0)
            SetCount(0);
    }

    T*& operator[](int i)
    {
        CheckIndex(i);
        return items[i];
    }
    T* operator[](int i) const
    {
        CheckIndex(i);
        return items[i];
    }
    T*& Edit(int i)
    {
        CheckIndex(i);
        return items[i];
    }
    int Count() const { return count; }
    void Clear()
    {
        if (count != 0)
            SetCount(0);
    }
    int FindFree()
    {
        int i;
        for (i = 0; i < count; i++) {
            if (items[i] == 0)
                return i;
        }
        SetCount(i + 1);
        return i;
    }
    __forceinline int AddOrReuse(T* item)
    {
        int i = FindFree();
        items[i] = item;
        return i;
    }
    void Grow(int i)
    {
        if (i >= count)
            SetCount(i + 1);
        CheckIndex(i);
    }
    __declspec(noinline) void KeepElsewhere(T* item) { AddOrReuse(item); }
    void Put(T* item, int i)
    {
        Grow(i);
        if (items[i]) {
            T* old = items[i];
            items[i] = item;
            KeepElsewhere(old);
        } else {
            items[i] = item;
        }
    }

    void Init(int count, DeleteItem deleter, int growBy, void* context)
    {
        this->growBy = growBy;
        this->deleter = deleter;
        this->items = 0;
        this->count = 0;
        this->capacity = 0;
        this->context = context;
        CheckSize(count);
        if (count != 0)
            SetCount(count);
    }
    void CheckSize(int size) const
    {
        if (size < 0) {
            ErrorReport report;
            report.kind = ERROR_CRITICAL;
            report.text = "Size must be non-negative";
            report.file = SARRAY_FILE;
            report.line = 467;
            ReportError(&report);
        }
    }
    int IndexOf(T* item) const
    {
        for (int i = 0; i < count; i++) {
            if (items[i] == item)
                return i;
        }
        return -1;
    }
    bool Release(T* item)
    {
        int i = IndexOf(item);
        if (i < 0)
            return false;
        CheckIndex(i);
        deleter(items[i], context);
        CheckIndex(i);
        items[i] = 0;
        return true;
    }

    int Append(T* item)
    {
        int i = count;
        SetCount(i + 1);
        items[i] = item;
        return i;
    }
    // Puts an item into the first empty place, or at the end
    int Add(T* item);
    void Insert(T* item, int at);
    void RemoveNulls();
    void SetCount(int count);
    void Allocate(int count)
    {
        if (count > 0 && growBy != 1) {
            count--;
            count += growBy - count % growBy;
        }
        if (count != capacity) {
            items = (T**)realloc(items, count * sizeof(T*));
            capacity = count;
        }
    }

    void CheckIndex(int i) const
    {
        if (i < 0 || i >= count) {
            ErrorReport report;
            report.kind = ERROR_CRITICAL;
            report.text = "Array index out of bounds";
            report.file = SARRAY_FILE;
            report.line = 461;
            ReportError(&report);
        }
    }

    T** items;
    int count;
    int capacity;
    void* context;
    DeleteItem deleter;
    int growBy;
};

template <class T>
NOINLINE int PtrArray<T>::Add(T* item)
{
    int i = FindFree();
    items[i] = item;
    return i;
}
// Moves the items behind it up to the next empty place
template <class T>
NOINLINE void PtrArray<T>::Insert(T* item, int at)
{
    if (at >= count) {
        Append(item);
        return;
    }
    CheckIndex(at);
    int i;
    for (i = at; i < count; i++) {
        if (items[i] == 0)
            break;
    }
    if (i == count)
        SetCount(count + 1);
    for (; i > at; i--)
        items[i] = items[i - 1];
    items[at] = item;
}
template <class T>
NOINLINE void PtrArray<T>::RemoveNulls()
{
    int used = 0;
    for (int i = 0; i < count; i++) {
        if (items[i])
            items[used++] = items[i];
    }
    for (int j = used; j < count; j++)
        items[j] = 0;
    SetCount(used);
}
template <class T>
NOINLINE void PtrArray<T>::SetCount(int count)
{
    if (count == this->count)
        return;
    CheckSize(count);
    int i;
    for (i = count; i < this->count; i++) {
        if (items[i])
            deleter((void*)items[i], context);
    }
    Allocate(count);
    for (i = this->count; i < count; i++)
        items[i] = 0;
    this->count = count;
}
