#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0124 二叉树中的最大路径和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int maxPathSum(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/binary-tree-maximum-path-sum/
    {
        TreeNode* root = lc_test::build_tree({1, 2, 3});
        EXPECT_EQ(solution.maxPathSum(root), 6);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({-10, 9, 20, nullopt, nullopt, 15, 7});
        EXPECT_EQ(solution.maxPathSum(root), 42);
        lc_test::destroy_tree(root);
    }

    cout << "0124_binary_tree_maximum_path_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
