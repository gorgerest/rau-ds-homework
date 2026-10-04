#include <iostream>
#include <vector>

std::vector<int> mergeSortedVectors(std::vector<int> &v1, std::vector<int> &v2) {
    int size1 = v1.size();
    int size2 = v2.size();
    std::vector<int> v;

    int i = 0; // i for elements from v1
    int j = 0; // j for elelents from v2

    while(true) {
        if (i >= size1 && j >= size2)
            break;
        if (i >= size1) {
            for ( ; j < size2; j++)
                v.push_back(v2[j]);
            break;
        }
        if (j >= size2) {
            for ( ; i < size2; i++)
                v.push_back(v1[i]);
            break;
        }


        if (v1[i] < v2[j]) {
            v.push_back(v1[i]);
            i++;
        }
        else {
            v.push_back(v2[j]);
            j++;
        }
        
    }

    return v;
}

void tests() {
    std::vector<int> vec1 = {1, 3, 5, 7};
    std::vector<int> vec2 = {2, 4, 6, 8, 9};
    std::vector<int> merged = mergeSortedVectors(vec1, vec2);
    for (const int &x : merged) {
        std::cout << x << ' ';
    }
    std::cout << '\n';


    std::vector<int> vec3 = {1,2,3};
    std::vector<int> vec4 = {4,5,6};
    std::vector<int> merged1 = mergeSortedVectors(vec4, vec3);
    for (const int &x : merged1) {
        std::cout << x << ' ';
    }
    std::cout << '\n';

    std::vector<int> vec5;
    std::vector<int> vec6 = {4,5,6};
    std::vector<int> merged2 = mergeSortedVectors(vec5, vec6); 
    for (const int &x : merged2) {
        std::cout << x << ' ';
    }
    std::cout << '\n';

    std::vector<int> merged3 = mergeSortedVectors(vec1, vec1); 
    for (const int &x : merged3) {
        std::cout << x << ' ';
    }
    std::cout << '\n';
}

int main() {
    tests();
    return 0;
}
