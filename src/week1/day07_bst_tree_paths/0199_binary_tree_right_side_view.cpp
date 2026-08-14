#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0199 二叉树的右视图
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/binary-tree-right-side-view/
    {
        TreeNode* root = lc_test::build_tree({1, 2, 3, nullopt, 5, nullopt, 4});
        EXPECT_EQ(solution.rightSideView(root), (vector<int>{1, 3, 4}));
        lc_test::destroy_tree(root);
    }
    EXPECT_TRUE(solution.rightSideView(nullptr).empty());

    cout << "0199_binary_tree_right_side_view: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
