#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0239 滑动窗口最大值
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        (void)nums;
        (void)k;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/sliding-window-maximum/
    {
        vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
        EXPECT_EQ(solution.maxSlidingWindow(nums, 3), (vector<int>{3, 3, 5, 5, 6, 7}));
    }
    {
        vector<int> nums = {1};
        EXPECT_EQ(solution.maxSlidingWindow(nums, 1), (vector<int>{1}));
    }

    cout << "0239_sliding_window_maximum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
