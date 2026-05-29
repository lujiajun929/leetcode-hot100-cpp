# C++ 刷题进阶知识复习

这份笔记避开基础语法，重点整理 LeetCode 中经常用到、但容易忘的 C++ 进阶知识。

## 1. 引用、值传递和拷贝

### 函数参数怎么选

```cpp
void f(vector<int> nums);        // 传值，会拷贝整个 vector
void f(vector<int>& nums);       // 引用，可修改原数组
void f(const vector<int>& nums); // 常量引用，不拷贝，不修改
```

刷题默认习惯：

```cpp
int solve(const vector<int>& nums);
void dfs(vector<int>& path, vector<vector<int>>& ans);
```

### 什么时候必须传引用

- 回溯里的 `path`
- 收集答案的 `ans`
- 大数组、大字符串
- 图、矩阵、哈希表

### 易错点

```cpp
for (auto x : nums) {
    x++; // 只修改副本
}

for (auto& x : nums) {
    x++; // 修改原数组
}
```

遍历 `vector<vector<int>>` 时尤其要注意：

```cpp
for (const auto& row : grid) {
    // 不拷贝每一行
}
```

## 2. const 的刷题用法

`const` 的核心意义：告诉自己和编译器，这个东西不应该被改。

```cpp
int sum(const vector<int>& nums) {
    int ans = 0;
    for (int x : nums) ans += x;
    return ans;
}
```

常见组合：

```cpp
const string& s       // 不拷贝字符串，不修改
const vector<int>& a  // 不拷贝数组，不修改
const TreeNode* root  // 不修改树节点
```

刷题中不用为了“优雅”到处加 `const`，但大对象参数建议加。

## 3. lambda 表达式

常用于排序、自定义比较、局部 DFS。

### 自定义排序

```cpp
sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0];
});
```

### 捕获变量

```cpp
int target = 10;
auto check = [&](int x) {
    return x >= target;
};
```

常见捕获方式：

```cpp
[&] // 按引用捕获外部变量
[=] // 按值捕获外部变量
```

刷题里局部 DFS 通常用 `[&]`：

```cpp
function<void(int)> dfs = [&](int i) {
    if (i == n) return;
    dfs(i + 1);
};
```

### 易错点

递归 lambda 需要显式类型：

```cpp
function<int(TreeNode*)> depth = [&](TreeNode* root) -> int {
    if (!root) return 0;
    return max(depth(root->left), depth(root->right)) + 1;
};
```

## 4. 自定义排序规则

排序比较函数必须满足“严格弱序”。

正确：

```cpp
sort(nums.begin(), nums.end(), [](int a, int b) {
    return a < b;
});
```

错误：

```cpp
sort(nums.begin(), nums.end(), [](int a, int b) {
    return a <= b; // 错，a == b 时也返回 true
});
```

### 常见排序场景

区间按左端点升序：

```cpp
sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
    return a[0] < b[0];
});
```

频率高的排前面：

```cpp
sort(items.begin(), items.end(), [](const auto& a, const auto& b) {
    return a.second > b.second;
});
```

左端点升序，右端点降序：

```cpp
sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
    if (a[0] != b[0]) return a[0] < b[0];
    return a[1] > b[1];
});
```

## 5. priority_queue 自定义比较

默认大根堆：

```cpp
priority_queue<int> pq;
```

小根堆：

```cpp
priority_queue<int, vector<int>, greater<int>> pq;
```

自定义结构：

```cpp
struct Node {
    int val;
    int row;
    int col;
};

struct Cmp {
    bool operator()(const Node& a, const Node& b) const {
        return a.val > b.val; // 小根堆
    }
};

priority_queue<Node, vector<Node>, Cmp> pq;
```

记忆方式：

```text
priority_queue 的比较器里，返回 true 表示 a 的优先级低于 b。
```

## 6. pair 和结构化绑定

```cpp
pair<int, int> p = {3, 5};
auto [x, y] = p;
```

遍历哈希表：

```cpp
for (auto& [key, value] : mp) {
    cout << key << " " << value << endl;
}
```

BFS 常用：

```cpp
queue<pair<int, int>> q;
q.push({0, 0});

auto [r, c] = q.front();
q.pop();
```

## 7. 迭代器和删除

### vector 删除

```cpp
nums.erase(nums.begin() + i);
```

这是 O(n)，因为后面的元素要整体前移。刷题中频繁删除时，通常不要用 `vector.erase()`。

### unordered_map 遍历时删除

```cpp
for (auto it = mp.begin(); it != mp.end(); ) {
    if (it->second == 0) {
        it = mp.erase(it);
    } else {
        ++it;
    }
}
```

不要这样写：

```cpp
for (auto& [k, v] : mp) {
    if (v == 0) mp.erase(k); // 容易导致迭代器失效
}
```

## 8. 二分相关细节

### 闭区间

```cpp
int left = 0, right = n - 1;
while (left <= right) {
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) return mid;
    if (nums[mid] < target) left = mid + 1;
    else right = mid - 1;
}
```

### 左闭右开

```cpp
int left = 0, right = n;
while (left < right) {
    int mid = left + (right - left) / 2;
    if (check(mid)) right = mid;
    else left = mid + 1;
}
```

### 查找第一个满足条件的位置

```cpp
int left = 0, right = n;
while (left < right) {
    int mid = left + (right - left) / 2;
    if (check(mid)) right = mid;
    else left = mid + 1;
}
```

这类二分常见于：

- 搜索旋转排序数组
- 查找左右边界
- 二分答案
- LIS 中的 `lower_bound`

## 9. 位运算

### 常用操作

```cpp
x & 1          // 判断奇偶
x >> 1         // 除以 2
x << 1         // 乘以 2
x & (x - 1)    // 去掉最低位的 1
x ^ x          // 0
x ^ 0          // x
```

### 判断某一位是否为 1

```cpp
if (mask & (1 << i)) {
    // 第 i 位是 1
}
```

### 设置某一位

```cpp
mask |= (1 << i);
```

### 清除某一位

```cpp
mask &= ~(1 << i);
```

### 常见题型

- 只出现一次的数字
- 子集枚举
- 状态压缩 DP
- 判断奇偶

## 10. 递归和回溯

回溯的核心结构：

```cpp
void dfs(int start) {
    if (/* 到达结束条件 */) {
        ans.push_back(path);
        return;
    }

    for (int i = start; i < n; i++) {
        path.push_back(nums[i]);
        dfs(i + 1);
        path.pop_back();
    }
}
```

排列：

```cpp
void dfs() {
    if ((int)path.size() == n) {
        ans.push_back(path);
        return;
    }

    for (int i = 0; i < n; i++) {
        if (used[i]) continue;
        used[i] = true;
        path.push_back(nums[i]);
        dfs();
        path.pop_back();
        used[i] = false;
    }
}
```

### 易错点

- 递归终止条件写错。
- `path.push_back()` 后忘记 `pop_back()`。
- `used[i] = true` 后忘记恢复。
- 组合问题用 `start`，排列问题用 `used`。

## 11. DFS / BFS 中的方向数组

网格题常用：

```cpp
int dirs[5] = {-1, 0, 1, 0, -1};

for (int k = 0; k < 4; k++) {
    int nr = r + dirs[k];
    int nc = c + dirs[k + 1];
}
```

判断边界：

```cpp
if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
```

常见题型：

- 岛屿数量
- 腐烂的橘子
- 单词搜索
- 矩阵中的最短路

## 12. long long 和溢出

### 常见溢出位置

```cpp
int mid = (left + right) / 2; // left + right 可能溢出
```

改成：

```cpp
int mid = left + (right - left) / 2;
```

乘法可能溢出：

```cpp
long long area = 1LL * width * height;
```

累加可能溢出：

```cpp
long long sum = accumulate(nums.begin(), nums.end(), 0LL);
```

## 13. 链表指针技巧

### 虚拟头节点

```cpp
ListNode dummy(0);
dummy.next = head;
ListNode* prev = &dummy;
```

适合：

- 删除头节点可能变化
- 合并链表
- 分割链表
- 反转部分链表

### 快慢指针

```cpp
ListNode* slow = head;
ListNode* fast = head;

while (fast && fast->next) {
    slow = slow->next;
    fast = fast->next->next;
}
```

适合：

- 找中点
- 判断环
- 找环入口
- 回文链表

## 14. 类和 struct 的刷题用法

`struct` 默认 public，`class` 默认 private。

刷题里常用 `struct` 定义节点和堆元素：

```cpp
struct State {
    int dist;
    int node;
};
```

如果要配合堆：

```cpp
struct Cmp {
    bool operator()(const State& a, const State& b) const {
        return a.dist > b.dist;
    }
};
```

## 15. 初始化技巧

### vector 初始化二维数组

```cpp
vector<vector<int>> dp(m, vector<int>(n, 0));
```

### 最大值 / 最小值

```cpp
int mn = INT_MAX;
int mx = INT_MIN;
long long big = LLONG_MAX;
```

### 填充

```cpp
fill(nums.begin(), nums.end(), -1);
```

二维数组：

```cpp
vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
```

## 16. 常用头文件和命名空间

LeetCode 可以直接用：

```cpp
#include <bits/stdc++.h>
using namespace std;
```

实际项目中不建议依赖 `bits/stdc++.h`，但刷题很方便。

## 17. 调试技巧

### 打印 vector

```cpp
void printVector(const vector<int>& nums) {
    for (int x : nums) cout << x << " ";
    cout << endl;
}
```

### 打印二维数组

```cpp
void printGrid(const vector<vector<int>>& grid) {
    for (const auto& row : grid) {
        for (int x : row) cout << x << " ";
        cout << endl;
    }
}
```

### 本地 assert

```cpp
assert(ans == expected);
```

本地刷题时，`assert` 很适合快速验证样例。

## 18. 刷题时最值得记住的 C++ 习惯

- 大对象参数用 `const T&`。
- 需要修改原对象时用 `T&`。
- 遍历大对象时用 `const auto&`。
- 排序比较函数不要写 `<=` 或 `>=`。
- `priority_queue` 默认大根堆。
- 哈希表用 `count()` 判断存在，避免 `mp[key]` 意外插入。
- 数值可能超过 `int` 时，第一时间换 `long long`。
- 链表题优先想虚拟头节点。
- 树题优先想递归函数返回什么。
- 图题优先想 `visited` 什么时候标记。

