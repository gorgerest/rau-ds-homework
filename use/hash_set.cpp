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
    table.reserve(initial_buckets);
    num_buckets = 0;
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
    table[getBucketIndex(element)].push(element);
}

// task 4
MY_TEMP
void HashSet<T, Hash>::remove(const T &element) {
    table[getBucketIndex(element)].remove(element);
}
