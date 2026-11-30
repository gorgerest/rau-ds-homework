#include <ios>
#include <iostream>
#include <queue>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool areIdentical(TreeNode* root1, TreeNode* root2) {
    if (root1 == root2) return true;
    if (root1 == nullptr || root2 == nullptr) return false;

    std::queue<TreeNode*> q1;
    std::queue<TreeNode*> q2;
    q1.push(root1);
    q2.push(root2);

    while (!(q1.empty() || q2.empty())) {
        TreeNode* node1 = q1.front();
        TreeNode* node2 = q2.front();
        q1.pop();
        q2.pop();

        if (node1->data != node2->data) return false;
        if ((node1->left == nullptr) != (node2->left == nullptr)) return false;
        if ((node1->right == nullptr) != (node2->right == nullptr)) return false;

        if (node1->left != nullptr) {
            q1.push(node1->left);
            q2.push(node2->left);
        }
        if (node1->right != nullptr) {
            q1.push(node1->right);
            q2.push(node2->right);
        }

    }
    return q1.empty() && q2.empty();
}

int main() {
    TreeNode* t1 = new TreeNode(1);
    t1->left = new TreeNode(2);
    t1->right = new TreeNode(3);

    TreeNode* t2 = new TreeNode(1);
    t2->left = new TreeNode(2);
    t2->right = new TreeNode(3);

    std::cout << std::boolalpha << "Test 1: " << areIdentical(t1, t2) << '\n';


    TreeNode* t3 = new TreeNode(10);
    TreeNode* t4 = new TreeNode(20);

    std::cout << std::boolalpha << "Test 2: " << areIdentical(t3, t4) << '\n';


    TreeNode* t5 = new TreeNode(1);
    t5->left = new TreeNode(2);

    TreeNode* t6 = new TreeNode(1);
    t6->right = new TreeNode(2);

    std::cout << std::boolalpha << "Test 3: " << areIdentical(t5, t6) << '\n';


    TreeNode* t7 = nullptr;
    TreeNode* t8 = nullptr;

    std::cout << std::boolalpha << "Test 4: " << areIdentical(t7, t8) << '\n';


    TreeNode* t9 = new TreeNode(5);
    TreeNode* t10 = nullptr;

    std::cout << std::boolalpha << "Test 5: " << areIdentical(t9, t10) << '\n';


    TreeNode* t11 = new TreeNode(1);
    t11->left = new TreeNode(2);
    t11->right = new TreeNode(3);

    TreeNode* t12 = new TreeNode(1);
    t12->left = new TreeNode(2);
    t12->right = new TreeNode(4);

    std::cout << std::boolalpha << "Test 6: " << areIdentical(t11, t12) << '\n';


    TreeNode* t13 = new TreeNode(1);
    t13->left = new TreeNode(2);
    t13->right = new TreeNode(3);
    t13->left->left = new TreeNode(4);
    t13->left->right = new TreeNode(5);

    TreeNode* t14 = new TreeNode(1);
    t14->left = new TreeNode(2);
    t14->right = new TreeNode(3);
    t14->left->left = new TreeNode(4);
    t14->left->right = new TreeNode(99);

    std::cout << std::boolalpha << "Test 7: " << areIdentical(t13, t14) << '\n';


    TreeNode* t15 = new TreeNode(1);
    t15->left = new TreeNode(2);
    t15->left->right = new TreeNode(4);

    TreeNode* t16 = new TreeNode(1);
    t16->left = new TreeNode(2);
    t16->left->left = new TreeNode(4);

    std::cout << std::boolalpha << "Test 8: " << areIdentical(t15, t16) << '\n';


    TreeNode* t17 = new TreeNode(42);
    TreeNode* t18 = new TreeNode(42);

    std::cout << std::boolalpha << "Test 9: " << areIdentical(t17, t18) << '\n';


    TreeNode* t19 = new TreeNode(1);
    t19->left = new TreeNode(2);
    t19->left->left = new TreeNode(3);

    TreeNode* t20 = new TreeNode(1);
    t20->left = new TreeNode(2);

    std::cout << std::boolalpha << "Test 10: " << areIdentical(t19, t20) << '\n';

    return 0;
}
