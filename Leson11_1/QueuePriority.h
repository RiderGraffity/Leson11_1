#pragma once

template<typename T>
class QueuePriority
{
    T* items;
    int* priorityArray;
    int maxSize;
    int currentSize;
public:
    QueuePriority(int size = 10);
    ~QueuePriority();

    void Add(const T& item, int priority = 0);
    T Extract();
    bool IsEmpty() const;
    int getCount() const;
};

template<typename T>
QueuePriority<T>::QueuePriority(int size)
{
    maxSize = size;
    currentSize = 0;
    priorityArray = new int[maxSize];
    items = new T[maxSize];
}

template<typename T>
QueuePriority<T>::~QueuePriority()
{
    delete[] priorityArray;
    delete[] items;
}

template<typename T>
void QueuePriority<T>::Add(const T& item, int priority)
{
    if (currentSize < maxSize) {
        items[currentSize] = item;
        priorityArray[currentSize] = priority;
        currentSize++;
    }
}

template<typename T>
T QueuePriority<T>::Extract()
{
    if (!IsEmpty()) {
        int maxPri = priorityArray[0];
        int maxPriPos = 0;
        for (int i = 0; i < currentSize; i++) {
            if (maxPri < priorityArray[i]) {
                maxPri = priorityArray[i];
                maxPriPos = i;
            }
        }
        T item = items[maxPriPos];

        for (int i = maxPriPos; i < currentSize - 1; i++) {
            items[i] = items[i + 1];
            priorityArray[i] = priorityArray[i + 1];
        }
        currentSize--;
        return item;
    }
    return T();
}

template<typename T>
bool QueuePriority<T>::IsEmpty() const
{
    return currentSize == 0;
}

template<typename T>
int QueuePriority<T>::getCount() const
{
    return currentSize;
}