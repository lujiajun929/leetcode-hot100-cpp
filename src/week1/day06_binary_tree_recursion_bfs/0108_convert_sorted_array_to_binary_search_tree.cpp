#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0108 将有序数组转换为二叉搜索树
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/convert-sorted-array-to-binary-search-tree/
    {
        vector<int> nums = {-10, -3, 0, 5, 9};
        TreeNode* root = solution.sortedArrayToBST(nums);
        vector<int> inorder;
        lc_test::inorder_values(root, inorder);
        EXPECT_EQ(inorder, nums);
        EXPECT_TRUE(lc_test::is_height_balanced(root));
        lc_test::destroy_tree(root);
    }
    {
        vector<int> nums = {1, 3};
        TreeNode* root = solution.sortedArrayToBST(nums);
        vector<int> inorder;
        lc_test::inorder_values(root, inorder);
        EXPECT_EQ(inorder, nums);
        EXPECT_TRUE(lc_test::is_height_balanced(root));
        lc_test::destroy_tree(root);
    }

    cout << "0108_convert_sorted_array_to_binary_search_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
