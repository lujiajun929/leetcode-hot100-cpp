#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0543 二叉树的直径
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/diameter-of-binary-tree/
    {
        TreeNode* root = lc_test::build_tree({1, 2, 3, 4, 5});
        EXPECT_EQ(solution.diameterOfBinaryTree(root), 3);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({1, 2});
        EXPECT_EQ(solution.diameterOfBinaryTree(root), 1);
        lc_test::destroy_tree(root);
    }

    cout << "0543_diameter_of_binary_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
