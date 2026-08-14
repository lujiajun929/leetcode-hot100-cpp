#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0152 乘积最大子数组
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/maximum-product-subarray/
    {
        vector<int> nums = {2, 3, -2, 4};
        EXPECT_EQ(solution.maxProduct(nums), 6);
    }
    {
        vector<int> nums = {-2, 0, -1};
        EXPECT_EQ(solution.maxProduct(nums), 0);
    }

    cout << "0152_maximum_product_subarray: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
