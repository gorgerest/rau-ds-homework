#include <iostream>
#include <queue>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

void levelOrder(TreeNode* root) {
    if (root == nullptr) return;

    std::queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        std::cout << node->data << ' ';

        if (node->left != nullptr) q.push(node->left);
        if (node->right != nullptr) q.push(node->right);

    }
}


int main() {
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);
    levelOrder(root2);   std::cout << '\n';

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    levelOrder(root);   std::cout << '\n';

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);
    levelOrder(root1);   std::cout << '\n';

    TreeNode* nothing = nullptr;
    levelOrder(nothing);   std::cout << '\n';
    std::cout << "if there is(^) 1 empty line then all ok\n";



    return 0;

}
