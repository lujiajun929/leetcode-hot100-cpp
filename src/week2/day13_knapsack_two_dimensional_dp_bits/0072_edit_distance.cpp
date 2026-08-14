#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0072 编辑距离
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int minDistance(string word1, string word2) {
        (void)word1;
        (void)word2;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/edit-distance/
    EXPECT_EQ(solution.minDistance("horse", "ros"), 3);
    EXPECT_EQ(solution.minDistance("intention", "execution"), 5);

    cout << "0072_edit_distance: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
