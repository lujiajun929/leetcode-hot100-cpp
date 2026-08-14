#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0226 翻转二叉树
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/invert-binary-tree/
    {
        TreeNode* root = lc_test::build_tree({4, 2, 7, 1, 3, 6, 9});
        TreeNode* actual = solution.invertTree(root);
        EXPECT_EQ(lc_test::tree_to_level_order(actual), (vector<optional<int>>{4, 7, 2, 9, 6, 3, 1}));
        lc_test::destroy_tree(actual);
    }
    EXPECT_EQ(solution.invertTree(nullptr), nullptr);

    cout << "0226_invert_binary_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
