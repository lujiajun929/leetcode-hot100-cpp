#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0279 完全平方数
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int numSquares(int n) {
        (void)n;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/perfect-squares/
    EXPECT_EQ(solution.numSquares(12), 3);
    EXPECT_EQ(solution.numSquares(13), 2);

    cout << "0279_perfect_squares: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
