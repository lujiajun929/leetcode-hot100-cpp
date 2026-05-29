# Hot100 算法模式速查

这份笔记从“看到题目应该想到什么”出发，帮助你建立题型识别。

## 1. 哈希表

### 识别信号

- 找两个数、两个元素是否配对
- 统计频率
- 判断是否出现过
- 前缀和出现次数

### 常见模板

```cpp
unordered_map<int, int> mp;
for (int x : nums) {
    if (mp.count(target - x)) {
        // found
    }
    mp[x]++;
}
```

### 代表题

- 0001 两数之和
- 0049 字母异位词分组
- 0128 最长连续序列
- 0560 和为 K 的子数组

## 2. 双指针

### 识别信号

- 数组有序
- 要找一对元素
- 左右两端向中间收缩
- 原地修改数组

### 对撞指针

```cpp
int left = 0, right = n - 1;
while (left < right) {
    if (/* 条件 */) left++;
    else right--;
}
```

### 快慢指针

```cpp
int slow = 0;
for (int fast = 0; fast < n; fast++) {
    if (/* 保留 nums[fast] */) {
        nums[slow++] = nums[fast];
    }
}
```

### 代表题

- 0011 盛最多水的容器
- 0015 三数之和
- 0283 移动零
- 0141 环形链表

## 3. 滑动窗口

### 识别信号

- 连续子数组 / 子串
- 最长、最短、固定长度窗口
- 窗口内字符频率或元素频率

### 模板

```cpp
int left = 0;
for (int right = 0; right < n; right++) {
    // 加入 right

    while (/* 窗口不合法 */) {
        // 移除 left
        left++;
    }

    // 更新答案
}
```

### 代表题

- 0003 无重复字符的最长子串
- 0438 找到字符串中所有字母异位词
- 0076 最小覆盖子串
- 0239 滑动窗口最大值

## 4. 前缀和

### 识别信号

- 子数组和
- 区间和
- 问有多少个连续区间满足条件

### 模板

```cpp
unordered_map<int, int> cnt;
cnt[0] = 1;

int prefix = 0;
int ans = 0;

for (int x : nums) {
    prefix += x;
    ans += cnt[prefix - k];
    cnt[prefix]++;
}
```

### 代表题

- 0560 和为 K 的子数组
- 0238 除自身以外数组的乘积

## 5. 单调栈

### 识别信号

- 下一个更大 / 更小元素
- 左右第一个比它大 / 小的位置
- 柱状图面积

### 模板

```cpp
stack<int> st; // 存下标
for (int i = 0; i < n; i++) {
    while (!st.empty() && nums[i] > nums[st.top()]) {
        int j = st.top();
        st.pop();
        // nums[i] 是 nums[j] 右侧第一个更大元素
    }
    st.push(i);
}
```

### 代表题

- 0739 每日温度
- 0084 柱状图中最大的矩形

## 6. 堆

### 识别信号

- 第 K 大 / 第 K 小
- Top K
- 数据流
- 多路归并

### 小根堆保留 K 个最大值

```cpp
priority_queue<int, vector<int>, greater<int>> pq;

for (int x : nums) {
    pq.push(x);
    if ((int)pq.size() > k) pq.pop();
}
```

### 代表题

- 0215 数组中的第 K 个最大元素
- 0347 前 K 个高频元素
- 0295 数据流的中位数

## 7. 二叉树递归

### 识别信号

- 最大深度、直径、路径和
- 左右子树信息合并
- 判断 BST

### 思考方式

```text
这个递归函数返回什么？
当前节点要从左右子树拿什么信息？
当前节点要向父节点返回什么信息？
答案是在返回值里，还是用全局变量维护？
```

### 模板

```cpp
int dfs(TreeNode* root) {
    if (!root) return 0;
    int left = dfs(root->left);
    int right = dfs(root->right);
    return max(left, right) + 1;
}
```

### 代表题

- 0104 二叉树的最大深度
- 0543 二叉树的直径
- 0124 二叉树中的最大路径和
- 0236 二叉树的最近公共祖先

## 8. BFS

### 识别信号

- 最短步数
- 层序遍历
- 扩散过程
- 从多个源头同时出发

### 模板

```cpp
queue<pair<int, int>> q;
q.push({sr, sc});
visited[sr][sc] = true;

int step = 0;
while (!q.empty()) {
    int size = q.size();
    while (size--) {
        auto [r, c] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++) {
            int nr = r + dirs[k];
            int nc = c + dirs[k + 1];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
            if (visited[nr][nc]) continue;
            visited[nr][nc] = true;
            q.push({nr, nc});
        }
    }
    step++;
}
```

### 代表题

- 0102 二叉树的层序遍历
- 0994 腐烂的橘子
- 0200 岛屿数量

## 9. DFS / 回溯

### 识别信号

- 所有方案
- 所有排列
- 所有组合
- 棋盘搜索
- 需要撤销选择

### 回溯三件事

```text
做选择
进入下一层
撤销选择
```

### 代表题

- 0046 全排列
- 0078 子集
- 0039 组合总和
- 0022 括号生成
- 0079 单词搜索

## 10. 动态规划

### 识别信号

- 最值
- 方案数
- 能不能
- 子问题重复
- 当前状态依赖前面状态

### DP 思考顺序

```text
1. dp[i] 表示什么？
2. 状态从哪里转移过来？
3. 初始状态是什么？
4. 遍历顺序是什么？
5. 答案在哪里？
```

### 一维 DP

```cpp
vector<int> dp(n, 0);
dp[0] = 1;

for (int i = 1; i < n; i++) {
    dp[i] = dp[i - 1] + 1;
}
```

### 背包 DP

```cpp
vector<int> dp(target + 1, 0);
dp[0] = 1;

for (int num : nums) {
    for (int j = target; j >= num; j--) {
        dp[j] = max(dp[j], dp[j - num] + num);
    }
}
```

### 代表题

- 0070 爬楼梯
- 0198 打家劫舍
- 0300 最长递增子序列
- 0322 零钱兑换
- 0416 分割等和子集
- 1143 最长公共子序列

## 11. 贪心

### 识别信号

- 每一步做局部最优
- 区间选择
- 跳跃覆盖范围
- 股票买卖

### 代表题

- 0121 买卖股票的最佳时机
- 0122 买卖股票的最佳时机 II
- 0055 跳跃游戏
- 0045 跳跃游戏 II
- 0763 划分字母区间

## 12. 并查集

### 识别信号

- 连通性
- 合并集合
- 判断两个点是否属于同一组
- 岛屿、朋友圈、冗余连接

### 模板

```cpp
class UnionFind {
    vector<int> parent;
    vector<int> size;

public:
    UnionFind(int n) : parent(n), size(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    bool unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);
        if (pa == pb) return false;
        if (size[pa] < size[pb]) swap(pa, pb);
        parent[pb] = pa;
        size[pa] += size[pb];
        return true;
    }
};
```

## 13. Trie 字典树

### 识别信号

- 前缀查询
- 单词插入和搜索
- 字符串集合

### 代表题

- 0208 实现 Trie
- 0139 单词拆分

## 14. 做题时的识别流程

拿到题后可以按这个顺序问自己：

```text
1. 是连续子数组/子串吗？可能是滑动窗口或前缀和。
2. 是有序数组吗？可能是二分或双指针。
3. 是 Top K 吗？可能是堆。
4. 是括号/下一个更大元素吗？可能是栈或单调栈。
5. 是树吗？先想递归函数返回值。
6. 是图/矩阵最短距离吗？先想 BFS。
7. 是所有方案吗？先想回溯。
8. 是最值/方案数/可不可行吗？先想 DP。
9. 是连通性吗？先想并查集。
```

