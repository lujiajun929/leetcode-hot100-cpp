#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0017 电话号码的字母组合
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        (void)digits;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/letter-combinations-of-a-phone-number/
    {
        auto actual = solution.letterCombinations("23");
        vector<string> expected = {"ad", "ae", "af", "bd", "be", "bf", "cd", "ce", "cf"};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        auto actual = solution.letterCombinations("2");
        vector<string> expected = {"a", "b", "c"};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }

    cout << "0017_letter_combinations_of_a_phone_number: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
