#include <vector>
#include <list>
#include <functional>

template <
    typename T,
    typename Hash = std::hash<T> // Хеш-функция по умолчанию
>
class HashSet {
private:
    // Тип для хранения элементов (ключей) в цепочке
    using Element = T;

    // Тип для цепочки (связанный список элементов)
    using Bucket = std::list<Element>;

    // Вектор корзин
    std::vector<Bucket> table;

    Hash hasher;
    size_t num_buckets;

    // Вспомогательный метод для получения индекса корзины
    size_t getBucketIndex(const T& element) const;

public:
    // Конструктор
    explicit HashSet(size_t initial_buckets = 101);

    // Основные операции
    void insert(const T& element); // Добавить элемент
    bool contains(const T& element) const; // Проверить наличие
    void remove(const T& element); // Удалить элемент
};

#define MY_TEMP template <typename T, typename Hash>

// task 1
MY_TEMP
size_t HashSet<T, Hash>::getBucketIndex(const T &element) const {
    return hasher(element) % num_buckets;
}

MY_TEMP
HashSet<T, Hash>::HashSet(size_t initial_buckets) {
    table.resize(initial_buckets);
    num_buckets = initial_buckets;
}

// task 2
MY_TEMP
bool HashSet<T, Hash>::contains(const T &element) const {
    for (const auto &x : table[getBucketIndex(element)]) {
        if (x == element) return true;
    }
    return false;
}

// task 3
MY_TEMP
void HashSet<T, Hash>::insert(const T &element) {
    if (contains(element)) return;
    table[getBucketIndex(element)].push_back(element);
}

// task 4
MY_TEMP
void HashSet<T, Hash>::remove(const T &element) {
    table[getBucketIndex(element)].remove(element);
}

#include <cassert>
#include <iostream>
#include <string>

// Тест 1: Конструктор и getBucketIndex
void testConstructor() {
    HashSet<int> set(10);

    // Проверяем, что все корзины созданы.
    assert(set.contains(1) == false);
    assert(set.contains(2) == false);
}

// Тест 2: insert()
void testInsert() {
    HashSet<int> set(10);

    set.insert(10);
    assert(set.contains(10));

    set.insert(20);
    assert(set.contains(20));

    // Повторная вставка не должна создавать дубликаты.
    set.insert(10);
    assert(set.contains(10));

    // Другие элементы не должны появляться.
    assert(!set.contains(30));
}

// Тест 3: contains()
void testContains() {
    HashSet<int> set(10);

    assert(!set.contains(5));

    set.insert(5);
    assert(set.contains(5));

    set.insert(15);
    assert(set.contains(15));

    assert(!set.contains(25));
}

// Тест 4: remove()
void testRemove() {
    HashSet<int> set(10);

    set.insert(10);
    set.insert(20);
    set.insert(30);

    set.remove(20);

    assert(!set.contains(20));
    assert(set.contains(10));
    assert(set.contains(30));

    // Удаление несуществующего элемента.
    set.remove(100);

    assert(set.contains(10));
    assert(set.contains(30));

    // Повторное удаление.
    set.remove(20);

    assert(!set.contains(20));
}

// Тест 5: Работа с коллизиями
void testCollisions() {
    HashSet<int> set(5);

    // Для std::hash<int> эти числа попадут
    // в одну корзину при пяти корзинах.
    set.insert(1);
    set.insert(6);
    set.insert(11);
    set.insert(16);

    assert(set.contains(1));
    assert(set.contains(6));
    assert(set.contains(11));
    assert(set.contains(16));

    set.remove(11);

    assert(set.contains(1));
    assert(set.contains(6));
    assert(!set.contains(11));
    assert(set.contains(16));
}

// Тест 6: Работа со строками
void testStrings() {
    HashSet<std::string> set(10);

    set.insert("hello");
    set.insert("world");

    assert(set.contains("hello"));
    assert(set.contains("world"));
    assert(!set.contains("test"));

    set.remove("hello");

    assert(!set.contains("hello"));
    assert(set.contains("world"));
}

// Тест 7: Полный сценарий
void testFullScenario() {
    HashSet<int> set(10);

    set.insert(1);
    set.insert(2);
    set.insert(3);

    assert(set.contains(1));
    assert(set.contains(2));
    assert(set.contains(3));

    set.remove(2);

    assert(set.contains(1));
    assert(!set.contains(2));
    assert(set.contains(3));

    set.insert(2);

    assert(set.contains(2));

    set.remove(1);
    set.remove(2);
    set.remove(3);

    assert(!set.contains(1));
    assert(!set.contains(2));
    assert(!set.contains(3));
}

int main() {
    testConstructor();
    testInsert();
    testContains();
    testRemove();
    testCollisions();
    testStrings();
    testFullScenario();

    std::cout << "All tests passed!\n";

    return 0;
}
