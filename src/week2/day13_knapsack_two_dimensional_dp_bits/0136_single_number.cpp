#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0136 只出现一次的数字
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/single-number/
    {
        vector<int> nums = {2, 2, 1};
        EXPECT_EQ(solution.singleNumber(nums), 1);
    }
    {
        vector<int> nums = {4, 1, 2, 1, 2};
        EXPECT_EQ(solution.singleNumber(nums), 4);
    }

    cout << "0136_single_number: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
