#include <cstring>
#include <cassert>
#include <stdexcept>

template <typename T>
struct Node {
    T val;
    Node* next;

    Node(T v, Node* n)
        : val(v), next(n) {}
};

template <typename T>
Node<T>* makeList(T arr[], int size) {
    Node<T>* list = nullptr;
    for (int i = size - 1; i >= 0; --i) {
        list = new Node(arr[i], list);
    }
    return list;
}

template <typename T>
Node<T>* middle(Node<T>* list) {
    if (list == nullptr) throw std::invalid_argument("there is no list");
    Node<T>* slow = list;
    Node<T>* fast = list;

    while (fast->next->next != nullptr) {
        if (fast->next == nullptr) {
            slow = slow->next;
            break;
        }

        fast = fast->next->next;
        slow = slow->next;
    }
    return slow;
}

void tests() {
    int arr5[] = {1, 2, 3, 4, 5};
    int arr6[] = {1, 2, 3, 4, 5, 6};

    Node<int>* list5 = makeList(arr5, 5);
    Node<int>* list6 = makeList(arr6, 6);

    assert(middle(list5)->val == 3);
    assert(middle(list6)->val == 4);

    try {
        Node<int>* empty_list = nullptr;
        middle(empty_list);
    }
    catch(const std::exception& e) {
        assert(std::strcmp(e.what(), "there is no list") == 0);
    }
}

int main() {
    tests();
    return 0;
}
