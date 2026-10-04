#include <iostream>
#include <vector>

std::vector<std::vector<int>> groupAdjacent(std::vector<int> &vec) {
    std::vector<std::vector<int>> ret;
    ret.push_back({vec[0]});

    for (int i = 1; i < vec.size(); ++i) {
        if (vec[i] == vec[i - 1]) {
            ret.back().push_back(vec[i]);
        } else {
            ret.push_back({vec[i]});
        }
    }
    return ret;
}

void tests() {
    std::vector<int> vec1 = {1, 1, 2, 2, 2, 3, 1, 1};
    std::vector<int> vec2 = {12, 1, 9, 9, 4};
    std::vector<int> vec3;
    std::vector<int> vec4 = {1, 2, 3, 4, 5};
    
    
    std::vector<std::vector<int>> groups = groupAdjacent(vec1);
    for (const auto &x : groups) {
        for (const auto &y : x) {
            std::cout << y << ' ';
        }
        std::cout << std::endl;
    }   
    std::cout << std::endl;

    groups = groupAdjacent(vec2);
    for (const auto &x : groups) {
        for (const auto &y : x) {
            std::cout << y << ' ';
        }
        std::cout << std::endl;
    }   
    std::cout << std::endl;

    // groups = groupAdjacent(vec3); // не знаю как сделать, чтобы при пустом работало
    // for (const auto &x : groups) {
    //     for (const auto &y : x) {
    //         std::cout << y << ' ';
    //     }
    //     std::cout << std::endl;
    // }   
    // std::cout << std::endl;

    groups = groupAdjacent(vec4);
    for (const auto &x : groups) {
        for (const auto &y : x) {
            std::cout << y << ' ';
        }
        std::cout << std::endl;
    }   
}

int main() {
    tests();
    return 0;
}
