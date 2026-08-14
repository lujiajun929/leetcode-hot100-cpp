#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0437 路径总和 III
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int pathSum(TreeNode* root, int targetSum) {
        (void)root;
        (void)targetSum;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/path-sum-iii/
    {
        TreeNode* root = lc_test::build_tree({10, 5, -3, 3, 2, nullopt, 11, 3, -2, nullopt, 1});
        EXPECT_EQ(solution.pathSum(root, 8), 3);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({5, 4, 8, 11, nullopt, 13, 4, 7, 2, nullopt, nullopt, 5, 1});
        EXPECT_EQ(solution.pathSum(root, 22), 3);
        lc_test::destroy_tree(root);
    }

    cout << "0437_path_sum_iii: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
