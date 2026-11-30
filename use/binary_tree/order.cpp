#include <iostream>


struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};


void preorder(TreeNode* root) {
    if (root == nullptr) return;
    std::cout << root->data << ' ';
    preorder(root->left);
    preorder(root->right);
}
void inorder(TreeNode* root) {
    if (root == nullptr) return;
    inorder(root->left);
    std::cout << root->data << ' ';
    inorder(root->right);
}
void postorder(TreeNode* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    std::cout << root->data << ' ';
}


int main() {
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);
    preorder(root2);   std::cout << '\n';
    inorder(root2);    std::cout << '\n';
    postorder(root2);  std::cout << '\n';

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    preorder(root);   std::cout << '\n';
    inorder(root);    std::cout << '\n';
    postorder(root);  std::cout << '\n';

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);
    preorder(root1);   std::cout << '\n';
    inorder(root1);    std::cout << '\n';
    postorder(root1);  std::cout << '\n';

    TreeNode* nothing = nullptr;
    preorder(nothing);   std::cout << '\n';
    inorder(nothing);    std::cout << '\n';
    postorder(nothing);  std::cout << '\n';

    std::cout << "sign for nothing. If there is three empty new lines then all ok\n";

    return 0;

}
