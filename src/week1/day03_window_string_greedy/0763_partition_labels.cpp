#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0763 划分字母区间
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> partitionLabels(string s)
    {
        vector<int> ans;

        vector<int> count(26, 0);
        for (int i = 0; i < s.length(); i++)
        {
            count[s[i] - 'a'] = i;
        }

        int start = 0;
        int end = 0;
        for (int i = 0; i < s.length(); i++)
        {
            end = max(end, count[s[i] - 'a']);
            if (end == i)
            {
                ans.push_back(end - start + 1);
                start = end + 1;
            }
        }
        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/partition-labels/
    EXPECT_EQ(solution.partitionLabels("ababcbacadefegdehijhklij"), (vector<int>{9, 7, 8}));
    EXPECT_EQ(solution.partitionLabels("eccbbbbdec"), (vector<int>{10}));

    cout << "0763_partition_labels: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
