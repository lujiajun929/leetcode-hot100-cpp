# C++ STL 刷题复习手册

这份笔记面向 LeetCode / Hot100 / 面试刷题。它不追求覆盖 STL 的全部细节，而是把刷题中最常用、最容易忘、最容易写错的部分讲清楚。

## 0. 总览：看到需求选什么容器

| 需求 | 首选 | 说明 |
| --- | --- | --- |
| 动态数组、下标访问、DP 表 | `vector` | 最常用，连续内存，随机访问 O(1) |
| 字符串处理 | `string` | 可当字符数组，也有查找和截取 API |
| 固定长度小数组 | `array` / 普通数组 | 例如方向数组、26 个字母计数 |
| 快速判断是否出现过 | `unordered_set` | 平均 O(1)，无序 |
| 快速 key -> value | `unordered_map` | 平均 O(1)，无序 |
| 需要有序集合 | `set` | O(log n)，自动排序去重 |
| 需要有序 key -> value | `map` | O(log n)，按 key 排序 |
| 允许重复且有序 | `multiset` | O(log n)，常用于动态中位数 |
| 后进先出 | `stack` | 括号、单调栈 |
| 先进先出 | `queue` | BFS |
| 两端进出、单调队列 | `deque` | 滑动窗口最大值 |
| 每次取最大/最小 | `priority_queue` | 堆，Top K |
| 排序、二分、翻转、去重 | `<algorithm>` | `sort`、`lower_bound` 等 |
| 求和、最大公约数 | `<numeric>` | `accumulate`、`gcd` |

## 1. vector

`vector` 是动态数组，支持 O(1) 下标访问，尾部插入均摊 O(1)。刷题中数组、DP、图邻接表、二维矩阵基本都靠它。

### 1.1 初始化

```cpp
vector<int> a;                    // 空数组
vector<int> b(5);                 // 5 个 0
vector<int> c(5, -1);             // 5 个 -1
vector<int> d = {1, 2, 3};

vector<vector<int>> grid(3, vector<int>(4, 0)); // 3 x 4 矩阵
vector<string> words = {"eat", "tea", "tan"};
```

常见 DP 初始化：

```cpp
int n = 10;
vector<int> dp(n + 1, 0);

int m = 5;
vector<vector<int>> memo(m, vector<int>(n, -1));
```

### 1.2 常用 API

```cpp
vector<int> nums;

nums.push_back(10);       // 尾部加入
nums.pop_back();          // 删除尾部

nums.size();              // 元素个数，返回 size_t
nums.empty();             // 是否为空
nums.clear();             // 清空

nums.front();             // 第一个元素
nums.back();              // 最后一个元素

nums[0];                  // 不检查越界
nums.at(0);               // 检查越界，越界抛异常，刷题较少用

nums.begin();             // 第一个元素的迭代器
nums.end();               // 最后一个元素后面的位置
```

### 1.3 resize 和 reserve

这两个很容易混。

```cpp
vector<int> a;

a.reserve(100); // 预留容量，不改变 size
a.resize(100);  // 改变 size，变成 100 个元素
```

区别：

```cpp
vector<int> a;
a.reserve(3);
cout << a.size() << endl; // 0

vector<int> b;
b.resize(3);
cout << b.size() << endl; // 3
```

刷题里通常用：

```cpp
vector<int> ans;
ans.reserve(n); // 提前预留，减少扩容，不影响逻辑
```

### 1.4 遍历

```cpp
for (int i = 0; i < (int)nums.size(); i++) {
    cout << nums[i] << endl;
}

for (int x : nums) {
    cout << x << endl; // x 是副本
}

for (int& x : nums) {
    x *= 2; // 修改原数组
}

for (const int& x : nums) {
    cout << x << endl; // 不拷贝，不修改
}
```

遍历二维数组时，建议用引用避免拷贝整行：

```cpp
for (const auto& row : grid) {
    for (int x : row) {
        cout << x << " ";
    }
}
```

### 1.5 插入和删除

```cpp
nums.insert(nums.begin() + 2, 99); // 在下标 2 插入
nums.erase(nums.begin() + 2);      // 删除下标 2
nums.erase(nums.begin(), nums.begin() + 3); // 删除 [0, 3)
```

注意：`vector` 中间插入/删除是 O(n)，因为后面元素要移动。刷题中如果频繁在中间删除，通常应该换思路，而不是硬用 `erase`。

### 1.6 排序、翻转、去重

```cpp
sort(nums.begin(), nums.end());
reverse(nums.begin(), nums.end());
```

排序后去重：

```cpp
sort(nums.begin(), nums.end());
nums.erase(unique(nums.begin(), nums.end()), nums.end());
```

`unique` 只会把重复元素挪到后面，并返回新末尾；真正删除要配合 `erase`。

### 1.7 常见坑

- `vector<int> a(n);` 已经有 n 个元素，再 `push_back` 会变成 n+1 个。
- `size()` 是无符号类型，`for (int i = nums.size() - 1; i >= 0; i--)` 在空数组时会出大问题。
- `erase` 会让被删位置及其之后的迭代器失效。
- `push_back` 可能触发扩容，让已有指针/引用/迭代器失效。

更安全的倒序遍历：

```cpp
for (int i = (int)nums.size() - 1; i >= 0; i--) {
    // ...
}
```

前提是 `nums.size()` 可以转成 `int`，刷题数据范围通常可以。

### 1.8 高频题型

- 数组模拟：移动零、旋转数组
- 排序 + 双指针：三数之和
- DP：爬楼梯、打家劫舍、最长递增子序列
- 矩阵：旋转图像、螺旋矩阵
- 图：邻接表 `vector<vector<int>> graph`

## 2. string

`string` 可以理解为字符版 `vector<char>`，刷题中常用于滑动窗口、回文、异位词、模拟。

### 2.1 初始化和基本操作

```cpp
string s;
string a = "abc";
string b(5, 'x'); // "xxxxx"

s.push_back('a');
s.pop_back();

int n = s.size();
char first = s.front();
char last = s.back();
```

拼接：

```cpp
string a = "hello";
string b = "world";
string c = a + " " + b;
```

### 2.2 substr

```cpp
string s = "abcdef";

string a = s.substr(2);    // "cdef"，从下标 2 到结尾
string b = s.substr(2, 3); // "cde"，从下标 2 开始，长度 3
```

注意第二个参数是长度，不是结束下标。

### 2.3 find

```cpp
string s = "leetcode";

if (s.find("code") != string::npos) {
    cout << "found" << endl;
}
```

`string::npos` 表示没找到。

### 2.4 字符处理

```cpp
char c = 'A';

isdigit(c);
isalpha(c);
isalnum(c);
tolower(c);
toupper(c);
```

更稳一点可以转成 `unsigned char`，但 LeetCode 英文字符场景一般直接用也没事。

### 2.5 字符计数

小写字母：

```cpp
vector<int> cnt(26, 0);
for (char ch : s) {
    cnt[ch - 'a']++;
}
```

ASCII：

```cpp
vector<int> cnt(128, 0);
for (char ch : s) {
    cnt[ch]++;
}
```

### 2.6 字符串和数字转换

```cpp
int x = stoi("123");
long long y = stoll("12345678900");

string s = to_string(123);
```

### 2.7 高频题型

- 滑动窗口：无重复字符最长子串、最小覆盖子串
- 异位词：排序 key 或计数 key
- 回文：中心扩展、DP
- 栈模拟：解码字符串

## 3. array 和普通数组

`array<int, 26>` 是固定长度数组，长度是编译期常量。

```cpp
array<int, 26> cnt{};
cnt[0]++;
```

`{}` 会把元素初始化为 0。

方向数组常用普通数组：

```cpp
int dirs[5] = {-1, 0, 1, 0, -1};

for (int k = 0; k < 4; k++) {
    int nr = r + dirs[k];
    int nc = c + dirs[k + 1];
}
```

什么时候用：

- 26 个字母计数
- 128 个 ASCII 计数
- 网格方向
- 小规模固定状态

## 4. unordered_map

`unordered_map<K, V>` 是哈希表，平均查找/插入/删除 O(1)。适合频率统计、前缀和计数、索引映射。

### 4.1 基本操作

```cpp
unordered_map<int, int> mp;

mp[1] = 10;
mp[1]++;

mp.insert({2, 20});
mp.erase(2);

if (mp.count(1)) {
    cout << mp[1] << endl;
}

if (mp.find(3) != mp.end()) {
    cout << "exists" << endl;
}
```

### 4.2 `[]` 和 `find` 的区别

```cpp
unordered_map<int, int> mp;

cout << mp[100] << endl; // 会插入 100 -> 0
```

如果只是判断 key 是否存在，用：

```cpp
if (mp.count(key)) {
    // exists
}
```

或者：

```cpp
auto it = mp.find(key);
if (it != mp.end()) {
    cout << it->second << endl;
}
```

### 4.3 遍历

```cpp
for (auto& [key, value] : mp) {
    cout << key << " " << value << endl;
}
```

如果不修改：

```cpp
for (const auto& [key, value] : mp) {
    cout << key << " " << value << endl;
}
```

### 4.4 常见模板：两数之和

```cpp
unordered_map<int, int> pos;

for (int i = 0; i < (int)nums.size(); i++) {
    int need = target - nums[i];
    if (pos.count(need)) {
        return {pos[need], i};
    }
    pos[nums[i]] = i;
}
```

### 4.5 常见模板：前缀和计数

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

### 4.6 key 是 string

```cpp
unordered_map<string, vector<string>> groups;

for (const string& s : strs) {
    string key = s;
    sort(key.begin(), key.end());
    groups[key].push_back(s);
}
```

### 4.7 自定义 key 简单写法

如果 key 是 pair，可以转成字符串：

```cpp
string key = to_string(x) + "#" + to_string(y);
unordered_map<string, int> mp;
mp[key]++;
```

刷题里这样够用，但如果数据量很大，可以写自定义 hash。

### 4.8 常见坑

- 遍历顺序不稳定，不要依赖顺序。
- `mp[key]` 会插入默认值。
- 最坏情况下可能退化，但 LeetCode 一般不用过度担心。
- 如果大量插入，可以 `reserve`：

```cpp
unordered_map<int, int> mp;
mp.reserve(nums.size() * 2);
```

## 5. unordered_set

`unordered_set<T>` 是只存 key 的哈希集合，适合判断出现过、去重、快速查找。

### 5.1 基本操作

```cpp
unordered_set<int> st;

st.insert(10);
st.erase(10);

if (st.count(10)) {
    cout << "exists" << endl;
}
```

### 5.2 常见模板：最长连续序列

```cpp
unordered_set<int> st(nums.begin(), nums.end());
int ans = 0;

for (int x : st) {
    if (st.count(x - 1)) continue; // 不是连续序列起点

    int cur = x;
    int len = 1;
    while (st.count(cur + 1)) {
        cur++;
        len++;
    }
    ans = max(ans, len);
}
```

### 5.3 常见场景

- 去重
- 判断是否访问过
- 判断元素是否存在
- 图/矩阵 BFS 的 visited 集合

## 6. map

`map<K, V>` 是有序映射，底层通常是红黑树。查找、插入、删除 O(log n)，遍历时 key 升序。

### 6.1 基本操作

```cpp
map<int, string> mp;

mp[3] = "three";
mp[1] = "one";
mp[2] = "two";

for (auto& [key, value] : mp) {
    cout << key << " " << value << endl; // 1, 2, 3
}
```

### 6.2 lower_bound / upper_bound

```cpp
map<int, int> mp;
mp[10] = 1;
mp[20] = 2;
mp[30] = 3;

auto it = mp.lower_bound(15); // 第一个 key >= 15，即 20
auto it2 = mp.upper_bound(20); // 第一个 key > 20，即 30
```

判断迭代器：

```cpp
if (it != mp.end()) {
    cout << it->first << endl;
}
```

找前一个：

```cpp
auto it = mp.lower_bound(x);
if (it != mp.begin()) {
    --it;
    // it->first 是小于 x 的最大 key
}
```

### 6.3 什么时候用 map

- 需要按 key 有序遍历。
- 需要找第一个 >= x 或 > x 的 key。
- 需要动态维护有序 key。

如果只是查找存在性或计数，优先用 `unordered_map`。

## 7. set / multiset

`set` 是有序去重集合，`multiset` 是有序可重复集合。

### 7.1 set 基本操作

```cpp
set<int> st;

st.insert(3);
st.insert(1);
st.insert(2);

st.erase(2);

if (st.count(3)) {
    cout << "exists" << endl;
}
```

遍历时升序：

```cpp
for (int x : st) {
    cout << x << endl;
}
```

最大最小：

```cpp
int mn = *st.begin();
int mx = *st.rbegin();
```

前提是 `st` 非空。

### 7.2 lower_bound / upper_bound

```cpp
auto it = st.lower_bound(x); // 第一个 >= x
auto it2 = st.upper_bound(x); // 第一个 > x
```

### 7.3 multiset 删除一个元素

```cpp
multiset<int> ms = {1, 1, 2, 3};

ms.erase(1); // 删除所有 1
```

如果只删一个：

```cpp
auto it = ms.find(1);
if (it != ms.end()) {
    ms.erase(it);
}
```

### 7.4 常见场景

- 动态维护有序集合
- 查找附近元素
- 滑动窗口中维护窗口内元素
- 数据流中位数，虽然也可以用两个堆

## 8. stack

`stack` 是容器适配器，后进先出。只能访问栈顶。

### 8.1 基本操作

```cpp
stack<int> st;

st.push(1);
st.push(2);

int x = st.top();
st.pop();

bool ok = st.empty();
int n = st.size();
```

注意：`top()` 和 `pop()` 前必须确保非空。

### 8.2 有效括号模板

```cpp
bool isValid(string s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) return false;
            char t = st.top();
            st.pop();

            if (c == ')' && t != '(') return false;
            if (c == ']' && t != '[') return false;
            if (c == '}' && t != '{') return false;
        }
    }

    return st.empty();
}
```

### 8.3 单调栈

单调栈常用来找“右边第一个更大/更小元素”。

找右边第一个更大元素：

```cpp
vector<int> ans(n, -1);
stack<int> st; // 存下标，栈内对应值递减

for (int i = 0; i < n; i++) {
    while (!st.empty() && nums[i] > nums[st.top()]) {
        int j = st.top();
        st.pop();
        ans[j] = nums[i];
    }
    st.push(i);
}
```

每日温度：

```cpp
vector<int> ans(n, 0);
stack<int> st;

for (int i = 0; i < n; i++) {
    while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
        int j = st.top();
        st.pop();
        ans[j] = i - j;
    }
    st.push(i);
}
```

### 8.4 常见题型

- 有效括号
- 最小栈
- 解码字符串
- 每日温度
- 柱状图最大矩形

## 9. queue

`queue` 是先进先出，BFS 标配。

### 9.1 基本操作

```cpp
queue<int> q;

q.push(1);
q.push(2);

int x = q.front();
q.pop();

bool ok = q.empty();
int n = q.size();
```

### 9.2 BFS 层序模板

```cpp
queue<TreeNode*> q;
q.push(root);

while (!q.empty()) {
    int size = q.size();
    vector<int> level;

    while (size--) {
        TreeNode* node = q.front();
        q.pop();

        level.push_back(node->val);
        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
    }

    ans.push_back(level);
}
```

### 9.3 网格 BFS 模板

```cpp
queue<pair<int, int>> q;
q.push({sr, sc});
visited[sr][sc] = true;

int dirs[5] = {-1, 0, 1, 0, -1};

while (!q.empty()) {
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
```

### 9.4 常见题型

- 二叉树层序遍历
- 腐烂的橘子
- 岛屿类问题
- 图最短步数

## 10. deque

`deque` 是双端队列，头尾插入删除都是 O(1)。刷题中最重要的用途是单调队列。

### 10.1 基本操作

```cpp
deque<int> dq;

dq.push_back(1);
dq.push_front(2);

dq.pop_back();
dq.pop_front();

int a = dq.front();
int b = dq.back();
```

### 10.2 滑动窗口最大值

维护一个下标队列，队首永远是当前窗口最大值的下标。

```cpp
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq; // 存下标，保证 nums[dq] 递减
    vector<int> ans;

    for (int i = 0; i < (int)nums.size(); i++) {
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

    return ans;
}
```

### 10.3 deque 和 queue 的区别

- `queue` 只能队尾进、队首出。
- `deque` 两端都能进出。
- 做 BFS 用 `queue` 更清晰。
- 做单调队列用 `deque`。

## 11. priority_queue

`priority_queue` 是堆。默认大根堆，也就是 `top()` 是最大值。

### 11.1 大根堆

```cpp
priority_queue<int> pq;

pq.push(3);
pq.push(10);
pq.push(1);

cout << pq.top() << endl; // 10
pq.pop();
```

常用 API：

```cpp
pq.push(x);
pq.top();
pq.pop();
pq.empty();
pq.size();
```

### 11.2 小根堆

```cpp
priority_queue<int, vector<int>, greater<int>> pq;
```

### 11.3 pair 堆

```cpp
priority_queue<pair<int, int>> pq;

pq.push({freq, value});
```

`pair` 默认先比较 `first`，再比较 `second`。

小根 pair 堆：

```cpp
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
```

### 11.4 自定义比较器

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

记忆：

```text
priority_queue 的比较器返回 true，表示 a 的优先级低于 b。
```

所以：

```cpp
return a.val > b.val; // val 小的优先级更高，小根堆
return a.val < b.val; // val 大的优先级更高，大根堆
```

### 11.5 Top K 模板

保留 K 个最大值，用小根堆：

```cpp
priority_queue<int, vector<int>, greater<int>> pq;

for (int x : nums) {
    pq.push(x);
    if ((int)pq.size() > k) {
        pq.pop();
    }
}

int kthLargest = pq.top();
```

### 11.6 前 K 高频元素

```cpp
unordered_map<int, int> freq;
for (int x : nums) freq[x]++;

priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

for (auto& [num, count] : freq) {
    pq.push({count, num});
    if ((int)pq.size() > k) pq.pop();
}

vector<int> ans;
while (!pq.empty()) {
    ans.push_back(pq.top().second);
    pq.pop();
}
```

### 11.7 常见题型

- 数组中的第 K 个最大元素
- 前 K 个高频元素
- 合并 K 个有序链表
- 数据流中位数
- 任务调度器

## 12. pair / tuple

### 12.1 pair

```cpp
pair<int, int> p = {1, 2};

cout << p.first << " " << p.second << endl;

auto [x, y] = p;
```

常见用法：

```cpp
queue<pair<int, int>> q;          // BFS 坐标
vector<pair<int, int>> intervals; // 区间
priority_queue<pair<int, int>> pq;// 频率 + 值
```

### 12.2 tuple

```cpp
tuple<int, int, int> t = {1, 2, 3};
auto [a, b, c] = t;
```

BFS 多状态：

```cpp
queue<tuple<int, int, int>> q; // r, c, step
q.push({0, 0, 0});

auto [r, c, step] = q.front();
q.pop();
```

## 13. algorithm 高频函数

### 13.1 sort

```cpp
sort(nums.begin(), nums.end());                 // 升序
sort(nums.begin(), nums.end(), greater<int>()); // 降序
```

自定义排序：

```cpp
sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
    return a[0] < b[0];
});
```

比较函数不能写成 `<=`：

```cpp
sort(nums.begin(), nums.end(), [](int a, int b) {
    return a <= b; // 错误
});
```

### 13.2 stable_sort

`stable_sort` 保持相等元素原来的相对顺序。

```cpp
stable_sort(items.begin(), items.end(), cmp);
```

刷题不常用，但遇到“相同条件保持原顺序”时可以考虑。

### 13.3 reverse

```cpp
reverse(nums.begin(), nums.end());
reverse(s.begin(), s.end());
```

### 13.4 max_element / min_element

```cpp
int mx = *max_element(nums.begin(), nums.end());
int mn = *min_element(nums.begin(), nums.end());
```

前提是容器非空。

### 13.5 lower_bound / upper_bound

要求区间有序。

```cpp
auto it = lower_bound(nums.begin(), nums.end(), target); // 第一个 >= target
auto it2 = upper_bound(nums.begin(), nums.end(), target); // 第一个 > target
```

转下标：

```cpp
int idx = it - nums.begin();
```

查找 target 是否存在：

```cpp
auto it = lower_bound(nums.begin(), nums.end(), target);
if (it != nums.end() && *it == target) {
    // found
}
```

### 13.6 binary_search

```cpp
bool exists = binary_search(nums.begin(), nums.end(), target);
```

只能判断是否存在，不能拿下标；要下标用 `lower_bound`。

### 13.7 unique

```cpp
sort(nums.begin(), nums.end());
nums.erase(unique(nums.begin(), nums.end()), nums.end());
```

### 13.8 next_permutation

生成下一个字典序排列。

```cpp
vector<int> nums = {1, 2, 3};

do {
    // use nums
} while (next_permutation(nums.begin(), nums.end()));
```

Hot100 里 `31. Next Permutation` 需要理解它的过程，但也要会手写。

### 13.9 fill

```cpp
vector<int> dist(n);
fill(dist.begin(), dist.end(), INT_MAX);
```

普通数组：

```cpp
int cnt[26];
fill(cnt, cnt + 26, 0);
```

### 13.10 all_of / any_of / none_of

```cpp
bool allPositive = all_of(nums.begin(), nums.end(), [](int x) {
    return x > 0;
});
```

刷题较少用，但写判断时很干净。

## 14. numeric 高频函数

### 14.1 accumulate

```cpp
int sum = accumulate(nums.begin(), nums.end(), 0);
long long total = accumulate(nums.begin(), nums.end(), 0LL);
```

注意：初始值决定累加类型。大数求和用 `0LL`。

### 14.2 iota

```cpp
vector<int> parent(n);
iota(parent.begin(), parent.end(), 0); // 0, 1, 2, ...
```

并查集常用。

### 14.3 gcd / lcm

```cpp
int g = gcd(a, b);
int l = lcm(a, b);
```

C++17 支持，头文件 `<numeric>`。LeetCode 用 `bits/stdc++.h` 就够。

## 15. bitset

`bitset<N>` 是固定长度的二进制集合。

```cpp
bitset<8> b;

b.set(1);
b.reset(1);
b.flip(2);

bool one = b.test(2);
int cnt = b.count();
string s = b.to_string();
```

刷题里不是 Hot100 高频，但在状态压缩、位集合优化时有用。

## 16. 迭代器失效规则

刷题中最容易踩的是边遍历边删除。

### 16.1 vector

- `push_back` 可能扩容，使所有迭代器、引用、指针失效。
- `erase` 会使删除位置及其之后的迭代器失效。

### 16.2 map / set

- 删除某个元素，只会让指向这个元素的迭代器失效。
- 其他迭代器仍然有效。

安全删除：

```cpp
for (auto it = st.begin(); it != st.end(); ) {
    if (*it < 0) {
        it = st.erase(it);
    } else {
        ++it;
    }
}
```

### 16.3 unordered_map / unordered_set

删除当前元素：

```cpp
for (auto it = mp.begin(); it != mp.end(); ) {
    if (it->second == 0) {
        it = mp.erase(it);
    } else {
        ++it;
    }
}
```

不要在范围 for 中删除当前容器元素：

```cpp
for (auto& [k, v] : mp) {
    if (v == 0) mp.erase(k); // 不推荐
}
```

## 17. lambda 和比较器补充

虽然 lambda 不算容器，但 STL 排序、堆、查找里经常用。

### 17.1 sort lambda

```cpp
sort(items.begin(), items.end(), [](const auto& a, const auto& b) {
    if (a.score != b.score) return a.score > b.score;
    return a.id < b.id;
});
```

### 17.2 捕获外部变量

```cpp
int base = 10;

sort(nums.begin(), nums.end(), [&](int a, int b) {
    return abs(a - base) < abs(b - base);
});
```

`[&]` 表示按引用捕获外部变量，刷题里很常用。

### 17.3 严格弱序

比较函数要回答“a 是否应该排在 b 前面”，相等时必须返回 false。

正确：

```cpp
return a < b;
```

错误：

```cpp
return a <= b;
```

## 18. 容器复杂度速查

| 容器 | 查找 | 插入 | 删除 | 访问最大/最小 | 是否有序 |
| --- | --- | --- | --- | --- | --- |
| `vector` | O(n) | 尾部均摊 O(1) | O(n) | O(n) | 按下标 |
| `string` | O(n) | 尾部均摊 O(1) | O(n) | O(n) | 按下标 |
| `unordered_map` | 平均 O(1) | 平均 O(1) | 平均 O(1) | 不适合 | 否 |
| `unordered_set` | 平均 O(1) | 平均 O(1) | 平均 O(1) | 不适合 | 否 |
| `map` | O(log n) | O(log n) | O(log n) | O(1) 取 begin/rbegin | 是 |
| `set` | O(log n) | O(log n) | O(log n) | O(1) 取 begin/rbegin | 是 |
| `multiset` | O(log n) | O(log n) | O(log n) | O(1) 取 begin/rbegin | 是 |
| `stack` | 只能栈顶 | O(1) | O(1) | top O(1) | 否 |
| `queue` | 只能队首 | O(1) | O(1) | front O(1) | 否 |
| `deque` | O(n) | 两端 O(1) | 两端 O(1) | O(n) | 按下标 |
| `priority_queue` | 只能堆顶 | O(log n) | O(log n) | top O(1) | 堆序 |

## 19. LeetCode 常见 STL 坑总结

- `priority_queue` 默认是大根堆。
- `unordered_map[key]` 会插入默认值。
- `string::substr(pos, len)` 第二个参数是长度。
- `vector<int> a(n)` 后面再 `push_back` 会额外增加元素。
- `sort` 的比较函数不能用 `<=` 或 `>=`。
- `lower_bound` 和 `upper_bound` 要求原数组有序。
- `stack.top()`、`queue.front()`、`pq.top()` 前必须判断非空。
- `max_element`、`min_element` 返回迭代器，不是值。
- `accumulate` 的初始值决定累加类型，大数用 `0LL`。
- `set.erase(value)` 删除所有等于 value 的元素；`multiset` 里想删一个要传迭代器。
- `vector.erase()` 是 O(n)，不要在大循环里频繁删除。
- 哈希容器无序，不要依赖遍历顺序。

## 20. 刷题时的容器选择流程

拿到题后可以这样想：

```text
1. 需要按下标访问吗？用 vector / string。
2. 需要快速查找是否出现过吗？用 unordered_set。
3. 需要快速统计频率或映射下标吗？用 unordered_map。
4. 需要有序、找 >= x 的元素吗？用 set / map。
5. 只关心最近加入的元素吗？用 stack。
6. 需要一层层扩展吗？用 queue。
7. 窗口最大/最小值吗？用 deque 单调队列。
8. 每次取最大/最小或 Top K 吗？用 priority_queue。
9. 只是排序、二分、翻转、去重吗？先找 algorithm。
```

