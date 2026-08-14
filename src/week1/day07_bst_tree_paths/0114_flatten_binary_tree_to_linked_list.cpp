#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0114 二叉树展开为链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    void flatten(TreeNode* root) {
        (void)root;
        // TODO: 在这里实现算法。
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/flatten-binary-tree-to-linked-list/
    {
        TreeNode* root = lc_test::build_tree({1, 2, 5, 3, 4, nullopt, 6});
        solution.flatten(root);
        vector<int> actual;
        for (TreeNode* node = root; node != nullptr; node = node->right) {
            EXPECT_EQ(node->left, nullptr);
            actual.push_back(node->val);
        }
        EXPECT_EQ(actual, (vector<int>{1, 2, 3, 4, 5, 6}));
        lc_test::destroy_tree(root);
    }
    solution.flatten(nullptr);

    cout << "0114_flatten_binary_tree_to_linked_list: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
