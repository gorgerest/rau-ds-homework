#include <algorithm>
#include <cassert>
#include <vector>
#include <stdexcept>
#include <iostream>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;

    // Вспомогательные методы для навигации
    size_t parent(size_t i) const;
    size_t leftChild(size_t i) const;
    size_t rightChild(size_t i) const;

    // Внутренние методы для поддержания свойства кучи
    void siftUp(size_t i);
    void siftDown(size_t i);

public:
    // Конструкторы
    MaxHeap();
    MaxHeap(const std::vector<T>& data);

    // Основные операции
    void push(const T& value);
    void pop();
    const T& top() const;

    // Вспомогательные операции
    size_t size() const;
    bool empty() const;
    void clear();

    // Дополнительный метод
    static bool isHeap(const std::vector<T>& data);
};

// task 1
template <typename T>
size_t MaxHeap<T>::parent(size_t i) const {
    return (i - 1)/2;
}
template <typename T>
size_t MaxHeap<T>::leftChild(size_t i) const {
    return 2*i + 1;
}
template <typename T>
size_t MaxHeap<T>::rightChild(size_t i) const {
    return 2*i + 2;
}

// task 2
template <typename T>
void MaxHeap<T>::siftUp(size_t i) {
    while (i > 0) {
        size_t p = parent(i);
        if (heap[i] <= heap[p]) break;
        std::swap(heap[i], heap[p]);
        i = p;
    }
}
// task 3
template <typename T>
void MaxHeap<T>::siftDown(size_t i) {
    while (true) {
        size_t lc = leftChild(i);
        size_t rc = rightChild(i);
        size_t largest = i;

        if (lc < heap.size() && heap[lc] > heap[largest]) { largest = lc; }
        if (rc < heap.size() && heap[rc] > heap[largest]) { largest = rc; }
        if (largest == i) break;

        std::swap(heap[i], heap[largest]);
        i = largest;
    }
}

// task 4

template <typename T>
void MaxHeap<T>::push(const T& val) {
    heap.push_back(val);
    siftUp(heap.size() - 1);
}

// task 5
template <typename T>
void MaxHeap<T>::pop() {
    if (heap.empty()) return;
    std::swap(heap.front(), heap.back());
    heap.pop_back();
    siftDown(0);
}

// task 6
template <typename T>
const T& MaxHeap<T>::top() const {
    if (heap.empty()) {
        throw std::out_of_range("Heap is empty");
  }
    return heap[0];
}
template <typename T>
size_t MaxHeap<T>::size() const {
    return heap.size();
}
template <typename T>
bool MaxHeap<T>::empty() const {
    return heap.empty();
}
template <typename T>
void MaxHeap<T>::clear() {
    heap.clear();
}

// task 7
template <typename T>
MaxHeap<T>::MaxHeap() = default;

template <typename T>
MaxHeap<T>::MaxHeap(const std::vector<T> &data) {
    heap = data;

    for (size_t i = heap.size() / 2; i > 0; --i) {
        siftDown(i - 1);
    }
}

// task 8
template <typename T>
bool MaxHeap<T>::isHeap(const std::vector<T> &data) {
    for (size_t i = 0; i < data.size(); ++i) {
        size_t left = i*2 + 1;
        size_t right = i*2 + 2;

        if (left < data.size() && data[i] < data[left]) {
                return false;
        }
        if (right < data.size() && data[i] < data[right]) {
                return false;
        }
    }
    return true;
}


int main() {
    MaxHeap<int> h1;
    assert(h1.empty());
    assert(h1.size() == 0);

    h1.push(10);
    h1.push(50);
    h1.push(30);
    h1.push(70);
    assert(h1.top() == 70);

    h1.pop();
    assert(h1.top() == 50);

    h1.pop();
    h1.pop();
    h1.pop();
    assert(h1.empty());

    std::vector<int> data = {10, 50, 30, 70, 20};
    MaxHeap<int> h2(data);
    assert(h2.top() == 70);

    assert(MaxHeap<int>::isHeap({100, 50, 90, 20, 30}));
    assert(!MaxHeap<int>::isHeap({10, 50, 30}));

    bool exceptionThrown = false;
    try {
        h2.clear();
        h2.top();
    } catch (const std::out_of_range&) {
        exceptionThrown = true;
    }
    assert(exceptionThrown);

    std::cout << "All tests passed!\n";
}
