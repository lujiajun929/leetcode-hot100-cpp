#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0169 多数元素
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/majority-element/
    {
        vector<int> nums = {3, 2, 3};
        EXPECT_EQ(solution.majorityElement(nums), 3);
    }
    {
        vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
        EXPECT_EQ(solution.majorityElement(nums), 2);
    }

    cout << "0169_majority_element: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
