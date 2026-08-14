#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0283 移动零
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int slow = 0;
        for (int fast = 0; fast < nums.size(); fast++)
        {
            if (nums[fast] != 0)
            {
                nums[slow] = nums[fast];
                slow++;
            }
        }

        while (slow < nums.size())
        {
            nums[slow] = 0;
            slow++;
        }
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/move-zeroes/
    {
        vector<int> nums = {0, 1, 0, 3, 12};
        solution.moveZeroes(nums);
        EXPECT_EQ(nums, (vector<int>{1, 3, 12, 0, 0}));
    }
    {
        vector<int> nums = {0};
        solution.moveZeroes(nums);
        EXPECT_EQ(nums, (vector<int>{0}));
    }

    cout << "0283_move_zeroes: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
