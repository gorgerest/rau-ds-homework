#include <iostream>
#include <vector>

int removeElementsGreaterThan(std::vector<int>& vec, int val) {
    int count = 0;
    for (int i = vec.size() - 1; i >= 0; --i) {
        if (vec[i] > val) {
            vec.pop_back();
            count++;
        }
        else
            break;
    }
    return count;
} 

void tests() {
    std::vector<int> v1 = {1, 3, 5, 7, 9};
    int removed = removeElementsGreaterThan(v1, 5);
    for (const auto& x : v1) {
        std::cout << x << ' ';
    }
    std::cout << '\n' << removed << "\n\n";

    std::vector<int> v2 = {1};
    removed = removeElementsGreaterThan(v2, 5);
    for (const auto& x : v2) {
        std::cout << x << ' ';
    }
    std::cout << '\n' << removed << "\n\n";

    std::vector<int> v3;
    removed = removeElementsGreaterThan(v2, 5);
    for (const auto& x : v3) {
        std::cout << x << ' ';
    }
    std::cout << '\n' << removed << '\n';
}

int main() {
    tests();
    return 0;
}
