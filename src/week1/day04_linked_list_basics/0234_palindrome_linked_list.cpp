#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0234 回文链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/palindrome-linked-list/
    {
        ListNode n4(1), n3(2, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_TRUE(solution.isPalindrome(&n1));
    }
    {
        ListNode n2(2), n1(1, &n2);
        EXPECT_EQ(solution.isPalindrome(&n1), false);
    }

    cout << "0234_palindrome_linked_list: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
