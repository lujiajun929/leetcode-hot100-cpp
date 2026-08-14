#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0101 对称二叉树
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/symmetric-tree/
    {
        TreeNode* root = lc_test::build_tree({1, 2, 2, 3, 4, 4, 3});
        EXPECT_TRUE(solution.isSymmetric(root));
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({1, 2, 2, nullopt, 3, nullopt, 3});
        EXPECT_EQ(solution.isSymmetric(root), false);
        lc_test::destroy_tree(root);
    }

    cout << "0101_symmetric_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
