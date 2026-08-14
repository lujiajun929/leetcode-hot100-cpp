#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0104 二叉树的最大深度
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int maxDepth(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/maximum-depth-of-binary-tree/
    {
        TreeNode* root = lc_test::build_tree({3, 9, 20, nullopt, nullopt, 15, 7});
        EXPECT_EQ(solution.maxDepth(root), 3);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({1, nullopt, 2});
        EXPECT_EQ(solution.maxDepth(root), 2);
        lc_test::destroy_tree(root);
    }

    cout << "0104_maximum_depth_of_binary_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
