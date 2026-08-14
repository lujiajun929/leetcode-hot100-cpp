#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0056 合并区间
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals)
    {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;

        for (const auto &item : intervals)
        {
            if (ans.empty() || item[0] > ans.back()[1])
            {
                ans.push_back(item);
            } else
            {
                ans.back()[1] = max(ans.back()[1], item[1]);
            }
        }

        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/merge-intervals/
    {
        vector<vector<int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
        EXPECT_EQ(solution.merge(intervals), (vector<vector<int>>{{1, 6}, {8, 10}, {15, 18}}));
    }
    {
        vector<vector<int>> intervals = {{1, 4}, {4, 5}};
        EXPECT_EQ(solution.merge(intervals), (vector<vector<int>>{{1, 5}}));
    }

    cout << "0056_merge_intervals: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
