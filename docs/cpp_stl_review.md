# C++ STL 刷题复习笔记

这份笔记只关注 LeetCode 高频用法，不追求完整覆盖 C++ 标准库。

## 1. vector

`vector` 是刷题里最常用的动态数组。

### 常用写法

```cpp
vector<int> a;
vector<int> b(5);          // 5 个 0
vector<int> c(5, -1);      // 5 个 -1
vector<vector<int>> grid(m, vector<int>(n, 0));

a.push_back(10);
a.pop_back();

int n = a.size();
bool empty = a.empty();

sort(a.begin(), a.end());
reverse(a.begin(), a.end());
```

### 遍历

```cpp
for (int i = 0; i < (int)a.size(); i++) {
    cout << a[i] << endl;
}

for (int x : a) {
    cout << x << endl;
}

for (int& x : a) {
    x *= 2;
}
```

### 易错点

- `size()` 返回 `size_t`，和 `int` 混用时可能有警告，刷题常用 `(int)a.size()`。
- `a[i]` 不检查越界，越界是未定义行为。
- `vector<int> a(n);` 已经有 n 个元素，后面再 `push_back` 会变成 n+1 个。

### 常见题型

- 数组模拟
- 动态规划数组
- 排序 + 双指针
- 二维矩阵

## 2. string

`string` 可以当成字符数组使用。

```cpp
string s = "abc";
s.push_back('d');
s.pop_back();

int n = s.size();
char c = s[0];

string t = s.substr(1, 2); // 从下标 1 开始，长度 2
reverse(s.begin(), s.end());
sort(s.begin(), s.end());
```

### 字符计数

```cpp
vector<int> cnt(26, 0);
for (char ch : s) {
    cnt[ch - 'a']++;
}
```

### 常见题型

- 异位词
- 滑动窗口
- 回文串
- 字符串模拟

## 3. unordered_map / unordered_set

平均 O(1)，适合快速查找。

### unordered_map

```cpp
unordered_map<int, int> mp;

mp[3] = 10;
mp[3]++;

if (mp.count(3)) {
    cout << mp[3] << endl;
}

for (auto& [key, value] : mp) {
    cout << key << " " << value << endl;
}
```

### unordered_set

```cpp
unordered_set<int> st;

st.insert(10);
st.erase(10);

if (st.count(10)) {
    cout << "exists" << endl;
}
```

### 易错点

- `mp[x]` 如果 key 不存在，会自动插入默认值。
- 只判断是否存在时，优先用 `count()` 或 `find()`。
- `unordered_map` 不保证遍历顺序。

### 常见题型

- 两数之和
- 最长连续序列
- 前缀和计数
- 字符频次

## 4. map / set

底层通常是红黑树，操作 O(log n)，key 有序。

```cpp
map<int, int> mp;
set<int> st;

st.insert(5);
st.insert(2);
st.insert(8);

auto it = st.lower_bound(6); // 第一个 >= 6 的元素
auto it2 = st.upper_bound(6); // 第一个 > 6 的元素
```

### 什么时候用 map / set

- 需要有序遍历
- 需要 `lower_bound` / `upper_bound`
- 需要维护动态有序集合

如果只是查找存在性，通常用 `unordered_set` 更快。

## 5. stack

后进先出，常用于括号、单调栈、表达式。

```cpp
stack<int> st;

st.push(1);
st.push(2);

int x = st.top();
st.pop();

bool empty = st.empty();
```

### 单调栈模板

```cpp
vector<int> ans(n, 0);
stack<int> st; // 存下标

for (int i = 0; i < n; i++) {
    while (!st.empty() && nums[i] > nums[st.top()]) {
        int j = st.top();
        st.pop();
        ans[j] = i - j;
    }
    st.push(i);
}
```

### 常见题型

- 有效括号
- 每日温度
- 柱状图最大矩形
- 下一个更大元素

## 6. queue / deque

### queue

先进先出，常用于 BFS。

```cpp
queue<int> q;

q.push(1);
q.push(2);

int x = q.front();
q.pop();
```

### deque

双端队列，两边都可以进出。

```cpp
deque<int> dq;

dq.push_back(1);
dq.push_front(2);
dq.pop_back();
dq.pop_front();
```

### 滑动窗口最大值模板

```cpp
deque<int> dq; // 存下标，保证对应值递减
vector<int> ans;

for (int i = 0; i < n; i++) {
    while (!dq.empty() && dq.front() <= i - k) {
        dq.pop_front();
    }

    while (!dq.empty() && nums[dq.back()] <= nums[i]) {
        dq.pop_back();
    }

    dq.push_back(i);

    if (i >= k - 1) {
        ans.push_back(nums[dq.front()]);
    }
}
```

## 7. priority_queue 堆

默认是大根堆。

```cpp
priority_queue<int> maxHeap;

maxHeap.push(3);
maxHeap.push(10);
maxHeap.push(1);

int x = maxHeap.top(); // 10
maxHeap.pop();
```

### 小根堆

```cpp
priority_queue<int, vector<int>, greater<int>> minHeap;
```

### pair 堆

```cpp
priority_queue<pair<int, int>> pq;
pq.push({freq, value});
```

`pair` 默认先比较第一个元素，再比较第二个元素。

### 常见题型

- 第 K 大元素
- 前 K 高频元素
- 合并 K 个有序链表
- 数据流中位数

## 8. algorithm 高频函数

### sort

```cpp
sort(nums.begin(), nums.end());

sort(nums.begin(), nums.end(), greater<int>());

sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0];
});
```

### lower_bound / upper_bound

要求区间有序。

```cpp
auto it = lower_bound(nums.begin(), nums.end(), target); // 第一个 >= target
auto it2 = upper_bound(nums.begin(), nums.end(), target); // 第一个 > target

int idx = it - nums.begin();
```

### min / max / accumulate

```cpp
int a = min(x, y);
int b = max(x, y);
int sum = accumulate(nums.begin(), nums.end(), 0);
long long total = accumulate(nums.begin(), nums.end(), 0LL);
```

`0LL` 很重要，否则可能按 `int` 累加导致溢出。

## 9. pair / tuple

```cpp
pair<int, int> p = {1, 2};
cout << p.first << " " << p.second << endl;

auto [x, y] = p;
```

```cpp
tuple<int, int, string> t = {1, 2, "abc"};
auto [a, b, c] = t;
```

常用于 BFS 状态、堆元素、返回多个值。

## 10. 刷题选择容器口诀

- 需要动态数组：`vector`
- 需要字符串处理：`string`
- 需要快速查找：`unordered_set`
- 需要 key -> value：`unordered_map`
- 需要有序集合：`set`
- 需要有序映射：`map`
- 需要后进先出：`stack`
- 需要 BFS：`queue`
- 需要维护窗口最大/最小：`deque`
- 需要每次拿最大/最小：`priority_queue`

## 11. 常见复杂度

| 容器 | 查找 | 插入 | 删除 | 是否有序 |
| --- | --- | --- | --- | --- |
| vector | O(n) | 尾部均摊 O(1) | O(n) | 按下标 |
| unordered_map | 平均 O(1) | 平均 O(1) | 平均 O(1) | 否 |
| unordered_set | 平均 O(1) | 平均 O(1) | 平均 O(1) | 否 |
| map | O(log n) | O(log n) | O(log n) | 是 |
| set | O(log n) | O(log n) | O(log n) | 是 |
| stack | 只能访问栈顶 | O(1) | O(1) | 否 |
| queue | 只能访问队首 | O(1) | O(1) | 否 |
| priority_queue | 只能访问堆顶 | O(log n) | O(log n) | 堆序 |

## 12. LeetCode C++ 常见坑

- `int` 可能溢出时，用 `long long`。
- 数组下标尽量保持 `int`，避免 `size_t` 下溢。
- `stack.top()` / `queue.front()` 前必须判断非空。
- `priority_queue` 默认是大根堆。
- `unordered_map[key]` 会插入默认值。
- 二分时用 `mid = left + (right - left) / 2`。
- 递归 DFS 注意栈深，极端情况下可能爆栈。

