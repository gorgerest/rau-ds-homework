#include <iostream>

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

int countNodesAtDepth(TreeNode *root, int k) {
  if (root == nullptr || k < 1) return 0;
  if (k == 1) return 1;

  return countNodesAtDepth(root->left, k - 1) + countNodesAtDepth(root->right, k - 1);
}


int main() {
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);

    std::cout << countNodesAtDepth(root2, 1) << '\n'; // 1
    std::cout << countNodesAtDepth(root2, 2) << '\n'; // 2
    std::cout << countNodesAtDepth(root2, 3) << '\n'; // 0
    std::cout << std::endl;


    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    std::cout << countNodesAtDepth(root, 1) << '\n'; // 1
    std::cout << countNodesAtDepth(root, 2) << '\n'; // 2
    std::cout << countNodesAtDepth(root, 3) << '\n'; // 2
    std::cout << countNodesAtDepth(root, 4) << '\n'; // 0
    std::cout << std::endl;


    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->left = new TreeNode(4);

    std::cout << countNodesAtDepth(root1, 1) << '\n'; // 1
    std::cout << countNodesAtDepth(root1, 2) << '\n'; // 2
    std::cout << countNodesAtDepth(root1, 3) << '\n'; // 1
    std::cout << countNodesAtDepth(root1, 4) << '\n'; // 0
    std::cout << std::endl;


    TreeNode* nothing = nullptr;
    std::cout << countNodesAtDepth(nothing, 1) << '\n'; // 0
    std::cout << std::endl;


    std::cout << countNodesAtDepth(root, 0) << '\n';  // 0
    std::cout << countNodesAtDepth(root, -1) << '\n'; // 0
    std::cout << std::endl;

    return 0;
}
