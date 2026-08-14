#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0098 验证二叉搜索树
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/validate-binary-search-tree/
    {
        TreeNode* root = lc_test::build_tree({2, 1, 3});
        EXPECT_TRUE(solution.isValidBST(root));
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({5, 1, 4, nullopt, nullopt, 3, 6});
        EXPECT_EQ(solution.isValidBST(root), false);
        lc_test::destroy_tree(root);
    }

    cout << "0098_validate_binary_search_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
