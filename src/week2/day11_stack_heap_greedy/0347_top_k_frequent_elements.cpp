#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0347 前 K 个高频元素
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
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

    // LeetCode 官方示例：https://leetcode.cn/problems/top-k-frequent-elements/
    {
        vector<int> nums = {1, 1, 1, 2, 2, 3};
        auto actual = solution.topKFrequent(nums, 2);
        lc_test::normalize(actual);
        EXPECT_EQ(actual, (vector<int>{1, 2}));
    }
    {
        vector<int> nums = {1};
        EXPECT_EQ(solution.topKFrequent(nums, 1), (vector<int>{1}));
    }

    cout << "0347_top_k_frequent_elements: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
