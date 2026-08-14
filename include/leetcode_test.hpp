#pragma once

#include <bits/stdc++.h>

// LeetCode 会提供这些定义；本地编译时由这个头文件补齐。
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    explicit ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next_node) : val(x), next(next_node) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    explicit TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left_node, TreeNode* right_node)
        : val(x), left(left_node), right(right_node) {}
};

namespace lc_test {

template <typename Actual, typename Expected>
void expect_eq(const Actual& actual, const Expected& expected, const char* expression,
               const char* file, int line) {
    if (!(actual == expected)) {
        std::cerr << file << ':' << line << ": EXPECT_EQ failed: " << expression << '\n';
        std::abort();
    }
}

inline void expect_true(bool condition, const char* expression, const char* file, int line) {
    if (!condition) {
        std::cerr << file << ':' << line << ": EXPECT_TRUE failed: " << expression << '\n';
        std::abort();
    }
}

template <typename T>
void normalize(std::vector<T>& values) {
    std::sort(values.begin(), values.end());
}

template <typename T>
void normalize_nested(std::vector<std::vector<T>>& values) {
    for (auto& row : values) {
        std::sort(row.begin(), row.end());
    }
    std::sort(values.begin(), values.end());
}

inline ListNode* build_list(const std::vector<int>& values) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int value : values) {
        tail->next = new ListNode(value);
        tail = tail->next;
    }
    return dummy.next;
}

inline std::vector<int> list_to_vector(ListNode* head, std::size_t limit = 10000) {
    std::vector<int> values;
    while (head != nullptr && values.size() < limit) {
        values.push_back(head->val);
        head = head->next;
    }
    return values;
}

inline void destroy_list(ListNode* head) {
    while (head != nullptr) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}

inline TreeNode* build_tree(const std::vector<std::optional<int>>& level_order) {
    if (level_order.empty() || !level_order.front().has_value()) {
        return nullptr;
    }

    auto* root = new TreeNode(*level_order.front());
    std::queue<TreeNode*> nodes;
    nodes.push(root);
    std::size_t index = 1;

    while (!nodes.empty() && index < level_order.size()) {
        TreeNode* node = nodes.front();
        nodes.pop();

        if (level_order[index].has_value()) {
            node->left = new TreeNode(*level_order[index]);
            nodes.push(node->left);
        }
        ++index;

        if (index < level_order.size() && level_order[index].has_value()) {
            node->right = new TreeNode(*level_order[index]);
            nodes.push(node->right);
        }
        ++index;
    }
    return root;
}

inline void destroy_tree(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    destroy_tree(root->left);
    destroy_tree(root->right);
    delete root;
}

inline std::vector<std::optional<int>> tree_to_level_order(TreeNode* root) {
    if (root == nullptr) {
        return {};
    }

    std::vector<std::optional<int>> values;
    std::queue<TreeNode*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        TreeNode* node = nodes.front();
        nodes.pop();
        if (node == nullptr) {
            values.push_back(std::nullopt);
            continue;
        }
        values.push_back(node->val);
        nodes.push(node->left);
        nodes.push(node->right);
    }
    while (!values.empty() && !values.back().has_value()) {
        values.pop_back();
    }
    return values;
}

inline TreeNode* find_tree_node(TreeNode* root, int value) {
    if (root == nullptr || root->val == value) {
        return root;
    }
    if (TreeNode* left = find_tree_node(root->left, value)) {
        return left;
    }
    return find_tree_node(root->right, value);
}

inline void inorder_values(TreeNode* root, std::vector<int>& values) {
    if (root == nullptr) {
        return;
    }
    inorder_values(root->left, values);
    values.push_back(root->val);
    inorder_values(root->right, values);
}

inline int balanced_height(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int left = balanced_height(root->left);
    int right = balanced_height(root->right);
    if (left < 0 || right < 0 || std::abs(left - right) > 1) {
        return -1;
    }
    return std::max(left, right) + 1;
}

inline bool is_height_balanced(TreeNode* root) {
    return balanced_height(root) >= 0;
}

}  // namespace lc_test

#define EXPECT_EQ(actual, expected) \
    ::lc_test::expect_eq((actual), (expected), #actual " == " #expected, __FILE__, __LINE__)
#define EXPECT_TRUE(condition) \
    ::lc_test::expect_true(static_cast<bool>(condition), #condition, __FILE__, __LINE__)
