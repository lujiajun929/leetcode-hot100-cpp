#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0208 实现 Trie（前缀树）
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Trie {
public:
    Trie() {
        // TODO: 初始化成员变量。
    }

    void insert(string word) {
        (void)word;
        // TODO: 实现插入。
    }

    bool search(string word) {
        (void)word;
        // TODO: 实现完整单词查询。
        return {};
    }

    bool startsWith(string prefix) {
        (void)prefix;
        // TODO: 实现前缀查询。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    // LeetCode 官方示例：https://leetcode.cn/problems/implement-trie-prefix-tree/
    Trie trie;
    trie.insert("apple");
    EXPECT_TRUE(trie.search("apple"));
    EXPECT_EQ(trie.search("app"), false);
    EXPECT_TRUE(trie.startsWith("app"));
    trie.insert("app");
    EXPECT_TRUE(trie.search("app"));

    cout << "0208_implement_trie_prefix_tree: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
