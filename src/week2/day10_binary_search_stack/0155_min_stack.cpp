#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0155 最小栈
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class MinStack {
public:
    MinStack() {
        // TODO: 初始化成员变量。
    }

    void push(int val) {
        (void)val;
        // TODO: 实现入栈。
    }

    void pop() {
        // TODO: 实现出栈。
    }

    int top() {
        // TODO: 返回栈顶。
        return {};
    }

    int getMin() {
        // TODO: 返回最小值。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    // LeetCode 官方示例：https://leetcode.cn/problems/min-stack/
    MinStack stack;
    stack.push(-2);
    stack.push(0);
    stack.push(-3);
    EXPECT_EQ(stack.getMin(), -3);
    stack.pop();
    EXPECT_EQ(stack.top(), 0);
    EXPECT_EQ(stack.getMin(), -2);

    cout << "0155_min_stack: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
