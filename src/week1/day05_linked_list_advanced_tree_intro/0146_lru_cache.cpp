#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0146 LRU 缓存
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class LRUCache {
public:
    LRUCache(int capacity) {
        (void)capacity;
        // TODO: 初始化成员变量。
    }

    int get(int key) {
        (void)key;
        // TODO: 实现查询。
        return {};
    }

    void put(int key, int value) {
        (void)key;
        (void)value;
        // TODO: 实现插入或更新。
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    // LeetCode 官方示例：https://leetcode.cn/problems/lru-cache/
    LRUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    EXPECT_EQ(cache.get(1), 1);
    cache.put(3, 3);
    EXPECT_EQ(cache.get(2), -1);
    cache.put(4, 4);
    EXPECT_EQ(cache.get(1), -1);
    EXPECT_EQ(cache.get(3), 3);
    EXPECT_EQ(cache.get(4), 4);

    cout << "0146_lru_cache: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
