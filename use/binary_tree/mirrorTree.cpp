#include <iostream>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};
void inorder(TreeNode* root) {
    if (root == nullptr) return;
    inorder(root->left);
    std::cout << root->data << ' ';
    inorder(root->right);
}
void mirrorTree(TreeNode *root) {
  if (root == nullptr) return;

  TreeNode* tmp = root->left;
  root->left = root->right;
  root->right = tmp;

  mirrorTree(root->left);
  mirrorTree(root->right);
}

int main() {
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);
    inorder(root2);
    mirrorTree(root2); std::cout << '\n';
    inorder(root2);    std::cout << '\n';

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    inorder(root);
    mirrorTree(root); std::cout << '\n';
    inorder(root);    std::cout << '\n';

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);
    inorder(root1);
    mirrorTree(root1); std::cout << '\n';
    inorder(root1);    std::cout << '\n';

    TreeNode* nothing = nullptr;
    inorder(nothing);
    mirrorTree(nothing); std::cout << '\n';
    inorder(nothing);    std::cout << '\n';

    return 0;
}
