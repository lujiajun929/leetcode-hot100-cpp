#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0238 除自身以外数组的乘积
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
//  第一遍把左边所有数字的乘积放入答案，第二遍再乘上右边所有数字的乘积。
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums)
    {
        int n = nums.size();
        vector<int> ans(n, 1);

        int tmp = 1;
        for (int i = 0; i < n; i++)
        {
            ans[i] = tmp;
            tmp *= nums[i];
        }

        tmp = 1;
        for (int i = n - 1; i >= 0; i--)
        {
            ans[i] *= tmp;
            tmp *= nums[i];
        }
        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/product-of-array-except-self/
    {
        vector<int> nums = {1, 2, 3, 4};
        EXPECT_EQ(solution.productExceptSelf(nums), (vector<int>{24, 12, 8, 6}));
    }
    {
        vector<int> nums = {-1, 1, 0, -3, 3};
        EXPECT_EQ(solution.productExceptSelf(nums), (vector<int>{0, 0, 9, 0, 0}));
    }

    cout << "0238_product_of_array_except_self: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
