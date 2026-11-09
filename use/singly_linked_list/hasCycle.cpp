#include <stdexcept>
#include <cassert>
struct Node {
    int val;
    Node* next;

    Node(int v, Node* n = nullptr)
        : val(v), next(n) {}
};

bool hasCycle(Node* list) {
    if (list == nullptr) throw std::invalid_argument("there is no list");
    Node* slow = list;
    Node* fast = list;

    while (fast->next != nullptr && fast->next->next != nullptr) {
        fast = fast->next->next;
        slow = slow->next;
        if (fast == slow) return true;
    }
    return false;
}

void tests() {
    Node* list1 = new Node(1,
                   new Node(2,
                   new Node(3)));

    Node* list2 = new Node(10,
                   new Node(20,
                   new Node(30,
                   new Node(40))));

    Node* list3 = new Node(100);
    list3->next = new Node(200);
    list3->next->next = new Node(300);
    list3->next->next->next = new Node(400);
    list3->next->next->next->next = list3->next;

    Node* list4 = new Node(1000);
    list4->next = new Node(2000);
    list4->next->next = new Node(3000);
    list4->next->next->next = list4;

    assert(hasCycle(list1) == false);
    assert(hasCycle(list2) == false);
    assert(hasCycle(list3) == true);
    assert(hasCycle(list4) == true);
}

int main() {
    tests();
    return 0;
}
