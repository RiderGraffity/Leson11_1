#pragma once

template<typename T>
class Queue
{
private:
    int size;
    T* arr;
    int current_size;
public:
    Queue(int size = 10);
    ~Queue();

    void Clear();
    T Dequeue();
    void Enqueue(const T& value);
    bool IsEmpty() const;
    int getSize() const;
};

template<typename T>
Queue<T>::Queue(int size)
{
    this->size = size;
    arr = new T[size];
    current_size = 0;
}

template<typename T>
Queue<T>::~Queue()
{
    delete[] arr;
}

template<typename T>
void Queue<T>::Clear()
{
    current_size = 0;
}

template<typename T>
T Queue<T>::Dequeue()
{
    if (IsEmpty()) return T();
    T result = arr[0];
    for (int i = 0; i < current_size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    current_size--;
    return result;
}

template<typename T>
void Queue<T>::Enqueue(const T& value)
{
    if (current_size == size) {
        size *= 2;
        T* copy = new T[size];
        for (int i = 0; i < current_size; i++) {
            copy[i] = arr[i];
        }
        delete[] arr;
        arr = copy;
    }
    arr[current_size++] = value;
}

template<typename T>
bool Queue<T>::IsEmpty() const
{
    return current_size == 0;
}

template<typename T>
int Queue<T>::getSize() const
{
    return current_size;
}