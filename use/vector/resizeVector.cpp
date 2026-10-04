#include <iostream>
#include <vector>

template <typename T>
void resizeVector(std::vector<T> &vec, int newSize, T def = T()) {
    for (const auto& x : vec) {
        std::cout << x << ' ';
    }
    std::cout << '\n';
    vec.resize(newSize, def);
    for (const auto& x : vec) {
        std::cout << x << ' ';
    }
    std::cout << "\n\n";
}

void tests() {
    std::vector<int> integers = {1, 2, 3, 4, 5};
    resizeVector(integers, 10, 42);

    std::vector<double> doubles = {1.2, 1.3, 1.4, 1.5};
    resizeVector(doubles, 2);

    std::vector<int> small = {1};
    resizeVector(small, 0);
}

int main() {
    tests();
    return 0;
}
