#include <iostream>
#include <vector>

int findSubsequence(std::vector<int> &mainVec, std::vector<int> &subVec) {
    int mEnd = mainVec.size();
    int sEnd = subVec.size();
    int ret = -1;
    bool check;
    for (int i = 0; i < mEnd; ++i) {
        check = true;
        for (int j = 0; j < sEnd && i + j < mEnd ; ++j) {
            if (mainVec[i + j] != subVec[j]) {
                check = false;
                break;
            }
        }
        if (check) {
            ret = i;
        }
    }
    return ret;
}

void tests() {
    std::vector<int> main_vec1 = {1, 2, 3, 4, 5, 6};
    std::vector<int> sub_vec1 = {3, 4, 5};
    int index = findSubsequence(main_vec1, sub_vec1);
    std::cout << index << '\n';

    std::vector<int> main_vec2 = {1, 2, 3, 4, 5, 6};
    std::vector<int> sub_vec2 = {3, 5, 5};
    index = findSubsequence(main_vec2, sub_vec2);
    std::cout << index << '\n';

    std::vector<int> main_vec3;
    std::vector<int> sub_vec3 = {3, 4, 5};
    index = findSubsequence(main_vec3, sub_vec3);
    std::cout << index << '\n';
}

int main() {
    tests();
    return 0;
}
