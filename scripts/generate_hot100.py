#!/usr/bin/env python3
"""Generate compile-ready Hot 100 stubs without overwriting existing work."""

from pathlib import Path
import sys

try:
    from .hot100_official_tests import OFFICIAL_TESTS
except ImportError:
    from hot100_official_tests import OFFICIAL_TESTS


PROJECT_ROOT = Path(__file__).resolve().parents[1]

# directory, filename stem, Chinese title, LeetCode method declaration
PROBLEMS = [
    ("week1/day01_hash_two_pointer_array", "0001_two_sum", "两数之和", "vector<int> twoSum(vector<int>& nums, int target);"),
    ("week1/day01_hash_two_pointer_array", "0049_group_anagrams", "字母异位词分组", "vector<vector<string>> groupAnagrams(vector<string>& strs);"),
    ("week1/day01_hash_two_pointer_array", "0128_longest_consecutive_sequence", "最长连续序列", "int longestConsecutive(vector<int>& nums);"),
    ("week1/day01_hash_two_pointer_array", "0283_move_zeroes", "移动零", "void moveZeroes(vector<int>& nums);"),
    ("week1/day01_hash_two_pointer_array", "0011_container_with_most_water", "盛最多水的容器", "int maxArea(vector<int>& height);"),
    ("week1/day01_hash_two_pointer_array", "0015_three_sum", "三数之和", "vector<vector<int>> threeSum(vector<int>& nums);"),
    ("week1/day02_prefix_array_matrix", "0560_subarray_sum_equals_k", "和为 K 的子数组", "int subarraySum(vector<int>& nums, int k);"),
    ("week1/day02_prefix_array_matrix", "0189_rotate_array", "轮转数组", "void rotate(vector<int>& nums, int k);"),
    ("week1/day02_prefix_array_matrix", "0238_product_of_array_except_self", "除自身以外数组的乘积", "vector<int> productExceptSelf(vector<int>& nums);"),
    ("week1/day02_prefix_array_matrix", "0073_set_matrix_zeroes", "矩阵置零", "void setZeroes(vector<vector<int>>& matrix);"),
    ("week1/day02_prefix_array_matrix", "0054_spiral_matrix", "螺旋矩阵", "vector<int> spiralOrder(vector<vector<int>>& matrix);"),
    ("week1/day02_prefix_array_matrix", "0048_rotate_image", "旋转图像", "void rotate(vector<vector<int>>& matrix);"),
    ("week1/day02_prefix_array_matrix", "0053_maximum_subarray", "最大子数组和", "int maxSubArray(vector<int>& nums);"),

    ("week1/day03_window_string_greedy", "0240_search_a_2d_matrix_ii", "搜索二维矩阵 II", "bool searchMatrix(vector<vector<int>>& matrix, int target);"),
    ("week1/day03_window_string_greedy", "0003_longest_substring_without_repeating_characters", "无重复字符的最长子串", "int lengthOfLongestSubstring(string s);"),
    ("week1/day03_window_string_greedy", "0438_find_all_anagrams_in_a_string", "找到字符串中所有字母异位词", "vector<int> findAnagrams(string s, string p);"),
    ("week1/day03_window_string_greedy", "0005_longest_palindromic_substring", "最长回文子串", "string longestPalindrome(string s);"),
    ("week1/day03_window_string_greedy", "0121_best_time_to_buy_and_sell_stock", "买卖股票的最佳时机", "int maxProfit(vector<int>& prices);"),
    ("week1/day03_window_string_greedy", "0763_partition_labels", "划分字母区间", "vector<int> partitionLabels(string s);"),
    ("week1/day03_window_string_greedy", "0056_merge_intervals", "合并区间", "vector<vector<int>> merge(vector<vector<int>>& intervals);"),

    ("week1/day04_linked_list_basics", "0206_reverse_linked_list", "反转链表", "ListNode* reverseList(ListNode* head);"),
    ("week1/day04_linked_list_basics", "0160_intersection_of_two_linked_lists", "相交链表", "ListNode* getIntersectionNode(ListNode* headA, ListNode* headB);"),
    ("week1/day04_linked_list_basics", "0234_palindrome_linked_list", "回文链表", "bool isPalindrome(ListNode* head);"),
    ("week1/day04_linked_list_basics", "0141_linked_list_cycle", "环形链表", "bool hasCycle(ListNode* head);"),
    ("week1/day04_linked_list_basics", "0142_linked_list_cycle_ii", "环形链表 II", "ListNode* detectCycle(ListNode* head);"),
    ("week1/day04_linked_list_basics", "0021_merge_two_sorted_lists", "合并两个有序链表", "ListNode* mergeTwoLists(ListNode* list1, ListNode* list2);"),
    ("week1/day04_linked_list_basics", "0019_remove_nth_node_from_end_of_list", "删除链表的倒数第 N 个结点", "ListNode* removeNthFromEnd(ListNode* head, int n);"),

    ("week1/day05_linked_list_advanced_tree_intro", "0002_add_two_numbers", "两数相加", "ListNode* addTwoNumbers(ListNode* l1, ListNode* l2);"),
    ("week1/day05_linked_list_advanced_tree_intro", "0024_swap_nodes_in_pairs", "两两交换链表中的节点", "ListNode* swapPairs(ListNode* head);"),
    ("week1/day05_linked_list_advanced_tree_intro", "0138_copy_list_with_random_pointer", "随机链表的复制", "Node* copyRandomList(Node* head);"),
    ("week1/day05_linked_list_advanced_tree_intro", "0148_sort_list", "排序链表", "ListNode* sortList(ListNode* head);"),
    ("week1/day05_linked_list_advanced_tree_intro", "0146_lru_cache", "LRU 缓存", ""),
    ("week1/day05_linked_list_advanced_tree_intro", "0094_binary_tree_inorder_traversal", "二叉树的中序遍历", "vector<int> inorderTraversal(TreeNode* root);"),

    ("week1/day06_binary_tree_recursion_bfs", "0104_maximum_depth_of_binary_tree", "二叉树的最大深度", "int maxDepth(TreeNode* root);"),
    ("week1/day06_binary_tree_recursion_bfs", "0226_invert_binary_tree", "翻转二叉树", "TreeNode* invertTree(TreeNode* root);"),
    ("week1/day06_binary_tree_recursion_bfs", "0101_symmetric_tree", "对称二叉树", "bool isSymmetric(TreeNode* root);"),
    ("week1/day06_binary_tree_recursion_bfs", "0543_diameter_of_binary_tree", "二叉树的直径", "int diameterOfBinaryTree(TreeNode* root);"),
    ("week1/day06_binary_tree_recursion_bfs", "0102_binary_tree_level_order_traversal", "二叉树的层序遍历", "vector<vector<int>> levelOrder(TreeNode* root);"),
    ("week1/day06_binary_tree_recursion_bfs", "0108_convert_sorted_array_to_binary_search_tree", "将有序数组转换为二叉搜索树", "TreeNode* sortedArrayToBST(vector<int>& nums);"),

    ("week1/day07_bst_tree_paths", "0098_validate_binary_search_tree", "验证二叉搜索树", "bool isValidBST(TreeNode* root);"),
    ("week1/day07_bst_tree_paths", "0230_kth_smallest_element_in_a_bst", "二叉搜索树中第 K 小的元素", "int kthSmallest(TreeNode* root, int k);"),
    ("week1/day07_bst_tree_paths", "0199_binary_tree_right_side_view", "二叉树的右视图", "vector<int> rightSideView(TreeNode* root);"),
    ("week1/day07_bst_tree_paths", "0114_flatten_binary_tree_to_linked_list", "二叉树展开为链表", "void flatten(TreeNode* root);"),
    ("week1/day07_bst_tree_paths", "0105_construct_binary_tree_from_preorder_and_inorder_traversal", "从前序与中序遍历序列构造二叉树", "TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder);"),
    ("week1/day07_bst_tree_paths", "0437_path_sum_iii", "路径总和 III", "int pathSum(TreeNode* root, int targetSum);"),

    ("week2/day08_tree_graph_trie", "0236_lowest_common_ancestor_of_a_binary_tree", "二叉树的最近公共祖先", "TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q);"),
    ("week2/day08_tree_graph_trie", "0200_number_of_islands", "岛屿数量", "int numIslands(vector<vector<char>>& grid);"),
    ("week2/day08_tree_graph_trie", "0994_rotting_oranges", "腐烂的橘子", "int orangesRotting(vector<vector<int>>& grid);"),
    ("week2/day08_tree_graph_trie", "0207_course_schedule", "课程表", "bool canFinish(int numCourses, vector<vector<int>>& prerequisites);"),
    ("week2/day08_tree_graph_trie", "0208_implement_trie_prefix_tree", "实现 Trie（前缀树）", ""),
    ("week2/day08_tree_graph_trie", "0046_permutations", "全排列", "vector<vector<int>> permute(vector<int>& nums);"),

    ("week2/day09_backtracking", "0078_subsets", "子集", "vector<vector<int>> subsets(vector<int>& nums);"),
    ("week2/day09_backtracking", "0017_letter_combinations_of_a_phone_number", "电话号码的字母组合", "vector<string> letterCombinations(string digits);"),
    ("week2/day09_backtracking", "0039_combination_sum", "组合总和", "vector<vector<int>> combinationSum(vector<int>& candidates, int target);"),
    ("week2/day09_backtracking", "0022_generate_parentheses", "括号生成", "vector<string> generateParenthesis(int n);"),
    ("week2/day09_backtracking", "0079_word_search", "单词搜索", "bool exist(vector<vector<char>>& board, string word);"),
    ("week2/day09_backtracking", "0131_palindrome_partitioning", "分割回文串", "vector<vector<string>> partition(string s);"),

    ("week2/day10_binary_search_stack", "0035_search_insert_position", "搜索插入位置", "int searchInsert(vector<int>& nums, int target);"),
    ("week2/day10_binary_search_stack", "0074_search_a_2d_matrix", "搜索二维矩阵", "bool searchMatrix(vector<vector<int>>& matrix, int target);"),
    ("week2/day10_binary_search_stack", "0034_find_first_and_last_position_of_element_in_sorted_array", "在排序数组中查找元素的第一个和最后一个位置", "vector<int> searchRange(vector<int>& nums, int target);"),
    ("week2/day10_binary_search_stack", "0033_search_in_rotated_sorted_array", "搜索旋转排序数组", "int search(vector<int>& nums, int target);"),
    ("week2/day10_binary_search_stack", "0153_find_minimum_in_rotated_sorted_array", "寻找旋转排序数组中的最小值", "int findMin(vector<int>& nums);"),
    ("week2/day10_binary_search_stack", "0020_valid_parentheses", "有效的括号", "bool isValid(string s);"),
    ("week2/day10_binary_search_stack", "0155_min_stack", "最小栈", ""),

    ("week2/day11_stack_heap_greedy", "0394_decode_string", "字符串解码", "string decodeString(string s);"),
    ("week2/day11_stack_heap_greedy", "0739_daily_temperatures", "每日温度", "vector<int> dailyTemperatures(vector<int>& temperatures);"),
    ("week2/day11_stack_heap_greedy", "0215_kth_largest_element_in_an_array", "数组中的第 K 个最大元素", "int findKthLargest(vector<int>& nums, int k);"),
    ("week2/day11_stack_heap_greedy", "0347_top_k_frequent_elements", "前 K 个高频元素", "vector<int> topKFrequent(vector<int>& nums, int k);"),
    ("week2/day11_stack_heap_greedy", "0055_jump_game", "跳跃游戏", "bool canJump(vector<int>& nums);"),
    ("week2/day11_stack_heap_greedy", "0045_jump_game_ii", "跳跃游戏 II", "int jump(vector<int>& nums);"),
    ("week2/day11_stack_heap_greedy", "0070_climbing_stairs", "爬楼梯", "int climbStairs(int n);"),

    ("week2/day12_one_dimensional_dp", "0118_pascals_triangle", "杨辉三角", "vector<vector<int>> generate(int numRows);"),
    ("week2/day12_one_dimensional_dp", "0198_house_robber", "打家劫舍", "int rob(vector<int>& nums);"),
    ("week2/day12_one_dimensional_dp", "0279_perfect_squares", "完全平方数", "int numSquares(int n);"),
    ("week2/day12_one_dimensional_dp", "0322_coin_change", "零钱兑换", "int coinChange(vector<int>& coins, int amount);"),
    ("week2/day12_one_dimensional_dp", "0139_word_break", "单词拆分", "bool wordBreak(string s, vector<string>& wordDict);"),
    ("week2/day12_one_dimensional_dp", "0300_longest_increasing_subsequence", "最长递增子序列", "int lengthOfLIS(vector<int>& nums);"),
    ("week2/day12_one_dimensional_dp", "0152_maximum_product_subarray", "乘积最大子数组", "int maxProduct(vector<int>& nums);"),

    ("week2/day13_knapsack_two_dimensional_dp_bits", "0416_partition_equal_subset_sum", "分割等和子集", "bool canPartition(vector<int>& nums);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "0062_unique_paths", "不同路径", "int uniquePaths(int m, int n);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "0064_minimum_path_sum", "最小路径和", "int minPathSum(vector<vector<int>>& grid);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "1143_longest_common_subsequence", "最长公共子序列", "int longestCommonSubsequence(string text1, string text2);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "0072_edit_distance", "编辑距离", "int minDistance(string word1, string word2);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "0136_single_number", "只出现一次的数字", "int singleNumber(vector<int>& nums);"),
    ("week2/day13_knapsack_two_dimensional_dp_bits", "0169_majority_element", "多数元素", "int majorityElement(vector<int>& nums);"),

    ("week2/day14_techniques_review", "0075_sort_colors", "颜色分类", "void sortColors(vector<int>& nums);"),
    ("week2/day14_techniques_review", "0031_next_permutation", "下一个排列", "void nextPermutation(vector<int>& nums);"),
    ("week2/day14_techniques_review", "0287_find_the_duplicate_number", "寻找重复数", "int findDuplicate(vector<int>& nums);"),

    ("hard/day01_array_window", "0041_first_missing_positive", "缺失的第一个正数", "int firstMissingPositive(vector<int>& nums);"),
    ("hard/day01_array_window", "0042_trapping_rain_water", "接雨水", "int trap(vector<int>& height);"),
    ("hard/day01_array_window", "0076_minimum_window_substring", "最小覆盖子串", "string minWindow(string s, string t);"),

    ("hard/day02_queue_linked_list", "0239_sliding_window_maximum", "滑动窗口最大值", "vector<int> maxSlidingWindow(vector<int>& nums, int k);"),
    ("hard/day02_queue_linked_list", "0025_reverse_nodes_in_k_group", "K 个一组翻转链表", "ListNode* reverseKGroup(ListNode* head, int k);"),
    ("hard/day02_queue_linked_list", "0023_merge_k_sorted_lists", "合并 K 个升序链表", "ListNode* mergeKLists(vector<ListNode*>& lists);"),

    ("hard/day03_tree_backtracking_binary_search", "0124_binary_tree_maximum_path_sum", "二叉树中的最大路径和", "int maxPathSum(TreeNode* root);"),
    ("hard/day03_tree_backtracking_binary_search", "0051_n_queens", "N 皇后", "vector<vector<string>> solveNQueens(int n);"),
    ("hard/day03_tree_backtracking_binary_search", "0004_median_of_two_sorted_arrays", "寻找两个正序数组的中位数", "double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2);"),

    ("hard/day04_monotonic_stack_heap_dp", "0084_largest_rectangle_in_histogram", "柱状图中最大的矩形", "int largestRectangleArea(vector<int>& heights);"),
    ("hard/day04_monotonic_stack_heap_dp", "0295_find_median_from_data_stream", "数据流的中位数", ""),
    ("hard/day04_monotonic_stack_heap_dp", "0032_longest_valid_parentheses", "最长有效括号", "int longestValidParentheses(string s);"),
]


SPECIAL_CLASSES = {
    "0146_lru_cache": """class LRUCache {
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
};""",
    "0208_implement_trie_prefix_tree": """class Trie {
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
};""",
    "0155_min_stack": """class MinStack {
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
};""",
    "0295_find_median_from_data_stream": """class MedianFinder {
public:
    MedianFinder() {
        // TODO: 初始化成员变量。
    }

    void addNum(int num) {
        (void)num;
        // TODO: 添加一个数字。
    }

    double findMedian() {
        // TODO: 返回当前中位数。
        return {};
    }
};""",
}


SPECIAL_MAIN_SETUP = {
    "0146_lru_cache": "",
    "0208_implement_trie_prefix_tree": "",
    "0155_min_stack": "",
    "0295_find_median_from_data_stream": "",
}


RANDOM_NODE_SUPPORT = """
class Node {
public:
    int val;
    Node* next;
    Node* random;

    explicit Node(int value) : val(value), next(nullptr), random(nullptr) {}
};
"""


def render_method(declaration: str) -> str:
    signature = declaration.removesuffix(";")
    return_type = signature.split(" ", maxsplit=1)[0]
    parameters = signature[signature.find("(") + 1 : signature.rfind(")")]
    parameter_names = []
    if parameters:
        parameter_names = [item.strip().split()[-1] for item in parameters.split(",")]

    lines = [f"    {signature} {{"]
    for parameter_name in parameter_names:
        lines.append(f"        (void){parameter_name};")
    lines.append("        // TODO: 在这里实现算法。")
    if return_type != "void":
        lines.append("        return {};")
    lines.append("    }")
    return "\n".join(lines)


def render_source(stem: str, title: str, declaration: str) -> str:
    local_support = RANDOM_NODE_SUPPORT if stem == "0138_copy_list_with_random_pointer" else ""
    class_code = SPECIAL_CLASSES.get(stem)
    if class_code is None:
        class_code = f"""class Solution {{
public:
{render_method(declaration)}
}};"""
    main_setup = SPECIAL_MAIN_SETUP.get(stem, "Solution solution;\n    (void)solution;")
    main_setup_section = f"    {main_setup}\n\n" if main_setup else ""
    official_tests = OFFICIAL_TESTS[stem]
    slug = stem.split("_", maxsplit=1)[1].replace("_", "-")
    if stem == "0015_three_sum":
        slug = "3sum"

    return f"""#include <bits/stdc++.h>
using namespace std;

#include \"../../../include/leetcode_test.hpp\"
{local_support}

// {stem[:4]} {title}
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
{class_code}
// LEETCODE_SUBMISSION_END

int main() {{
{main_setup_section}    // LeetCode 官方示例：https://leetcode.cn/problems/{slug}/
{official_tests}

    cout << "{stem}: official examples passed\\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}}
"""


def main() -> None:
    overwrite = sys.argv[1:] == ["--overwrite"]
    if sys.argv[1:] and not overwrite:
        raise SystemExit("Usage: generate_hot100.py [--overwrite]")

    created = 0
    overwritten = 0
    skipped = 0
    problem_stems = {stem for _, stem, _, _ in PROBLEMS}
    if set(OFFICIAL_TESTS) != problem_stems:
        missing = sorted(problem_stems - set(OFFICIAL_TESTS))
        extra = sorted(set(OFFICIAL_TESTS) - problem_stems)
        raise SystemExit(f"Official test mapping mismatch; missing={missing}, extra={extra}")
    for directory, stem, title, declaration in PROBLEMS:
        path = PROJECT_ROOT / "src" / directory / f"{stem}.cpp"
        path.parent.mkdir(parents=True, exist_ok=True)
        if path.exists() and not overwrite:
            skipped += 1
            continue
        if path.exists():
            overwritten += 1
        else:
            created += 1
        path.write_text(render_source(stem, title, declaration), encoding="utf-8", newline="\n")

    print(
        f"Created {created}, overwritten {overwritten}, "
        f"preserved {skipped} source template(s)."
    )


if __name__ == "__main__":
    main()
