#include "BinarySearchTree.h"
#include <cassert>
#include <iostream>

void test_insert_and_find() {
    BinarySearchTree<int> bst;
    assert(bst.is_empty());
    assert(bst.size() == 0);
    assert(bst.height() == 0);

    bst.insert(50);
    assert(!bst.is_empty());
    assert(bst.size() == 1);
    assert(bst.height() == 1);
    assert(bst.find(50));
    assert(!bst.find(999));

    // Дубликаты не добавляются
    bst.insert(50);
    assert(bst.size() == 1);

    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);
    assert(bst.size() == 5);
    assert(bst.height() == 3);
    assert(bst.find(30));
    assert(bst.find(70));
    assert(bst.find(20));
    assert(bst.find(40));

    std::cout << "test_insert_and_find passed" << std::endl;
}

void test_remove() {
    BinarySearchTree<int> bst;
    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);
    bst.insert(60);
    bst.insert(80);

    // Удаление несуществующего
    bst.remove(100);
    assert(bst.size() == 7);

    // Удаление листа
    bst.remove(20);
    assert(!bst.find(20));
    assert(bst.size() == 6);

    // Удаление узла с 1 ребенком
    bst.remove(30);
    assert(!bst.find(30));
    assert(bst.find(40));
    assert(bst.size() == 5);

    // Удаление узла с 2 детьми (корень)
    bst.remove(50);
    assert(!bst.find(50));
    assert(bst.find(60));
    assert(bst.find(40));
    assert(bst.find(70));
    assert(bst.size() == 4);

    std::cout << "test_remove passed" << std::endl;
}

void test_copy_and_assign() {
    BinarySearchTree<int> bst1;
    bst1.insert(50);
    bst1.insert(30);
    bst1.insert(70);

    // Конструктор копирования
    BinarySearchTree<int> bst2(bst1);
    assert(bst2.size() == 3);
    assert(bst2.find(30));

    // Проверка глубокого копирования
    bst1.remove(30);
    assert(!bst1.find(30));
    assert(bst2.find(30));

    // Оператор присваивания
    BinarySearchTree<int> bst3;
    bst3.insert(999);
    bst3 = bst2;
    assert(bst3.size() == 3);
    assert(!bst3.find(999));
    assert(bst3.find(70));

    // Самоприсваивание
    bst3 = bst3;
    assert(bst3.size() == 3);
    assert(bst3.find(50));

    std::cout << "test_copy_and_assign passed" << std::endl;
}

void test_traversals() {
    BinarySearchTree<int> bst;
    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);

    std::cout << "Inorder (expected 20 30 40 50 70):   ";
    bst.inorder();

    std::cout << "Preorder (expected 50 30 20 40 70):  ";
    bst.preorder();

    std::cout << "Postorder (expected 20 40 30 70 50): ";
    bst.postorder();

    std::cout << "test_traversals passed" << std::endl;
}

void test_clear() {
    BinarySearchTree<int> bst;
    bst.insert(10);
    bst.insert(5);
    bst.insert(15);

    bst.clear();
    assert(bst.is_empty());
    assert(bst.size() == 0);
    assert(bst.height() == 0);
    assert(!bst.find(10));

    bst.insert(42);
    assert(bst.size() == 1);
    assert(bst.find(42));

    std::cout << "test_clear passed" << std::endl;
}

int main() {
    std::cout << "Running BinarySearchTree tests" << std::endl;
    test_insert_and_find();
    test_remove();
    test_copy_and_assign();
    test_traversals();
    test_clear();
    std::cout << "All tests passed" << std::endl;
    return 0;
}
