#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"

class Node {
public:
    int val;
    Node* next;
    Node* random;

    explicit Node(int value) : val(value), next(nullptr), random(nullptr) {}
};


// 0138 随机链表的复制
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    Node* copyRandomList(Node* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/copy-list-with-random-pointer/
    {
        Node n2(2), n1(1);
        n1.next = &n2;
        n1.random = &n2;
        n2.random = &n2;
        Node* actual = solution.copyRandomList(&n1);
        EXPECT_TRUE(actual != nullptr && actual != &n1);
        EXPECT_TRUE(actual->next != nullptr && actual->next != &n2);
        EXPECT_EQ(actual->val, 1);
        EXPECT_EQ(actual->next->val, 2);
        EXPECT_EQ(actual->random, actual->next);
        EXPECT_EQ(actual->next->random, actual->next);
        delete actual->next;
        delete actual;
    }
    EXPECT_EQ(solution.copyRandomList(nullptr), nullptr);

    cout << "0138_copy_list_with_random_pointer: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
