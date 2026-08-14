#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0094 二叉树的中序遍历
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/binary-tree-inorder-traversal/
    {
        TreeNode* root = lc_test::build_tree({1, nullopt, 2, 3});
        EXPECT_EQ(solution.inorderTraversal(root), (vector<int>{1, 3, 2}));
        lc_test::destroy_tree(root);
    }
    EXPECT_TRUE(solution.inorderTraversal(nullptr).empty());

    cout << "0094_binary_tree_inorder_traversal: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
