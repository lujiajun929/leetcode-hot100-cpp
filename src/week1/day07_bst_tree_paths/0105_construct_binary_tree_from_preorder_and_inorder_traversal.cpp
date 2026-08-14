#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0105 从前序与中序遍历序列构造二叉树
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        (void)preorder;
        (void)inorder;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/construct-binary-tree-from-preorder-and-inorder-traversal/
    {
        vector<int> preorder = {3, 9, 20, 15, 7};
        vector<int> inorder = {9, 3, 15, 20, 7};
        TreeNode* root = solution.buildTree(preorder, inorder);
        EXPECT_EQ(lc_test::tree_to_level_order(root), (vector<optional<int>>{3, 9, 20, nullopt, nullopt, 15, 7}));
        lc_test::destroy_tree(root);
    }
    {
        vector<int> preorder = {-1};
        vector<int> inorder = {-1};
        TreeNode* root = solution.buildTree(preorder, inorder);
        EXPECT_EQ(lc_test::tree_to_level_order(root), (vector<optional<int>>{-1}));
        lc_test::destroy_tree(root);
    }

    cout << "0105_construct_binary_tree_from_preorder_and_inorder_traversal: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
