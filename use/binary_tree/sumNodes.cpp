#include <iostream>
#include <queue>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

int sumNodes(TreeNode* root) {
    if (root == nullptr) return 0;
    int sum = 0;

    std::queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        sum += node->data;

        if (node->left != nullptr) q.push(node->left);
        if (node->right != nullptr) q.push(node->right);

    }

    return sum;

}


int main() {
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);
    std::cout << sumNodes(root2) << '\n';

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    std::cout << sumNodes(root) << '\n';

    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);
    std::cout << sumNodes(root1) << '\n';

    TreeNode* nothing = nullptr;
    std::cout << sumNodes(nothing) << '\n';

    return 0;

}
