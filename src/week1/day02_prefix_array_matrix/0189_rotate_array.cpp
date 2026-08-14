#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0189 轮转数组
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    void rotate(vector<int>& nums, int k)
    {
        int n = nums.size();
        k = k % n;

        reverse(nums.begin(), nums.end());

        reverse(nums.begin(), nums.begin() + k); // [0,k)

        reverse(nums.begin() + k, nums.end()); // [k, n)
    }
    void rotate1(vector<int>& nums, int k)
    {
        int n = static_cast<int>(nums.size());
        // 避免进行不必要的完整轮转。
        k %= n;

        if (k == 0)
        {
            return;
        }

        // 第一次：反转整个数组。
        reverse(nums.begin(), nums.end());

        // 第二次：反转前 k 个元素。 [0, k)
        reverse(nums.begin(), nums.begin() + k);

        // 第三次：反转剩余元素。[k, n)
        reverse(nums.begin() + k, nums.end());
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/rotate-array/
    {
        vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
        solution.rotate(nums, 3);
        EXPECT_EQ(nums, (vector<int>{5, 6, 7, 1, 2, 3, 4}));
    }
    {
        vector<int> nums = {-1, -100, 3, 99};
        solution.rotate(nums, 2);
        EXPECT_EQ(nums, (vector<int>{3, 99, -1, -100}));
    }

    cout << "0189_rotate_array: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
