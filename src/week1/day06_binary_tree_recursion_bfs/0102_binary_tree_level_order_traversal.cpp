#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0102 二叉树的层序遍历
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/binary-tree-level-order-traversal/
    {
        TreeNode* root = lc_test::build_tree({3, 9, 20, nullopt, nullopt, 15, 7});
        EXPECT_EQ(solution.levelOrder(root), (vector<vector<int>>{{3}, {9, 20}, {15, 7}}));
        lc_test::destroy_tree(root);
    }
    EXPECT_TRUE(solution.levelOrder(nullptr).empty());

    cout << "0102_binary_tree_level_order_traversal: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
