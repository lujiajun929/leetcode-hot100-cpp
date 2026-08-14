#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0139 单词拆分
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        (void)s;
        (void)wordDict;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/word-break/
    {
        vector<string> words = {"leet", "code"};
        EXPECT_TRUE(solution.wordBreak("leetcode", words));
    }
    {
        vector<string> words = {"cats", "dog", "sand", "and", "cat"};
        EXPECT_EQ(solution.wordBreak("catsandog", words), false);
    }

    cout << "0139_word_break: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
