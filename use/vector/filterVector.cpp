#include <iostream>
#include <vector>


template <typename T>
std::vector<T> filterVector (const std::vector<T>& vec, bool (*filter)(T smth)) {
    std::vector ret = vec;
    for (int i = 0; i < ret.size(); ++i) {
        if (filter(ret[i])) {
            ret.erase(ret.begin() + i);
        }
    }
    return ret;
}

bool isEven(int x) { return x % 2 != 0; }
bool isDevidedBy3(int x) { return x % 3 != 0; }

void tests() {
    std::vector<int> vec1 = {1, 2, 3, 4, 5, 6};
    std::vector<int> filtered = filterVector(vec1, isEven);
    for (const auto &x : filtered) {
        std::cout << x << " ";
    }
    std::cout << std::endl;   

    std::vector<int> vec2 = {1, 2, 3, 4, 5, 6};
    filtered = filterVector(vec2, isDevidedBy3);
    for (const auto &x : filtered) {
        std::cout << x << " ";
    }
    std::cout << std::endl;   
}

int main() {
    tests();
    return 0;
}
