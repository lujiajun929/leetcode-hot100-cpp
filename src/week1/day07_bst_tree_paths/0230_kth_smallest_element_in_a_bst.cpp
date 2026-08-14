#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0230 二叉搜索树中第 K 小的元素
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        (void)root;
        (void)k;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/kth-smallest-element-in-a-bst/
    {
        TreeNode* root = lc_test::build_tree({3, 1, 4, nullopt, 2});
        EXPECT_EQ(solution.kthSmallest(root, 1), 1);
        lc_test::destroy_tree(root);
    }
    {
        TreeNode* root = lc_test::build_tree({5, 3, 6, 2, 4, nullopt, nullopt, 1});
        EXPECT_EQ(solution.kthSmallest(root, 3), 3);
        lc_test::destroy_tree(root);
    }

    cout << "0230_kth_smallest_element_in_a_bst: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
