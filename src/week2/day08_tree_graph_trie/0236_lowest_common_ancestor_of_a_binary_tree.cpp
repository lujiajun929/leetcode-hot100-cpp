#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0236 二叉树的最近公共祖先
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        (void)root;
        (void)p;
        (void)q;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/lowest-common-ancestor-of-a-binary-tree/
    {
        TreeNode* root = lc_test::build_tree({3, 5, 1, 6, 2, 0, 8, nullopt, nullopt, 7, 4});
        TreeNode* p = lc_test::find_tree_node(root, 5);
        TreeNode* q = lc_test::find_tree_node(root, 1);
        EXPECT_EQ(solution.lowestCommonAncestor(root, p, q), root);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({3, 5, 1, 6, 2, 0, 8, nullopt, nullopt, 7, 4});
        TreeNode* p = lc_test::find_tree_node(root, 5);
        TreeNode* q = lc_test::find_tree_node(root, 4);
        EXPECT_EQ(solution.lowestCommonAncestor(root, p, q), p);
        lc_test::destroy_tree(root);
    }

    cout << "0236_lowest_common_ancestor_of_a_binary_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
