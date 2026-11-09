#include <iostream>
#include <stdexcept>


struct Node {
    int val;
    Node* next;

    Node(int v, Node* n = nullptr)
        : val(v), next(n) {}
};

Node* makeList(int arr[], int len) {
    Node* list = nullptr;
    for (int i = len -1; i >= 0; --i) {
        list = new Node(arr[i], list);
    }
    return list;
}

void deleteDublicates(Node* list) {
    if (list == nullptr) throw std::invalid_argument("there is no list");
    Node* nextNode = list->next;
    while (nextNode != nullptr) {
        if (list->val == nextNode->val) {
            list->next = nextNode->next;
            delete nextNode;
            nextNode = list->next;
        } else {
            list = nextNode;
            nextNode = nextNode->next;
        }
    }
}
void printList(Node* list) {
    while (list != nullptr) {
        std::cout << list->val << ' ';
        list = list->next;
    }
    std::cout << '\n';
}

void tests() {
    int arr5[] = {1, 1, 3, 4, 5};
    int arr6[] = {1, 2, 3, 3, 6, 6};

    Node* list5 = makeList(arr5, 5);
    Node* list6 = makeList(arr6, 6);

    printList(list5);
    printList(list6);

    deleteDublicates(list5);
    deleteDublicates(list6);

    std::cout << '\n';
    printList(list5);
    printList(list6);
}

int main() {
    tests();
    return 0;
}
