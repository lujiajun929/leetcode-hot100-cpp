#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0394 字符串解码
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    string decodeString(string s) {
        (void)s;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/decode-string/
    EXPECT_EQ(solution.decodeString("3[a]2[bc]"), string("aaabcbc"));
    EXPECT_EQ(solution.decodeString("3[a2[c]]"), string("accaccacc"));
    EXPECT_EQ(solution.decodeString("2[abc]3[cd]ef"), string("abcabccdcdcdef"));

    cout << "0394_decode_string: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
