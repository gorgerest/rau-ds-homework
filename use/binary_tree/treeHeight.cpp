#include <iostream>
#include <algorithm>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

int treeHeight(TreeNode *root) {
    if (root == nullptr) return 0;
    return std::max(treeHeight(root->left), treeHeight(root->right)) + 1;

}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    std::cout << treeHeight(root) << '\n';

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);
    std::cout << treeHeight(root1) << '\n';

    TreeNode* nothing = nullptr;
    std::cout << treeHeight(nothing) << '\n';

    return 0;
}
