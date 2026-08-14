"""Local C++ assertions built from LeetCode's official examples."""

from textwrap import dedent, indent


def cpp(source: str) -> str:
    return indent(dedent(source).strip(), "    ")


OFFICIAL_TESTS = {
    "0001_two_sum": cpp(r"""
        {
            vector<int> nums = {2, 7, 11, 15};
            auto actual = solution.twoSum(nums, 9);
            lc_test::normalize(actual);
            EXPECT_EQ(actual, (vector<int>{0, 1}));
        }
        {
            vector<int> nums = {3, 2, 4};
            auto actual = solution.twoSum(nums, 6);
            lc_test::normalize(actual);
            EXPECT_EQ(actual, (vector<int>{1, 2}));
        }
    """),
    "0049_group_anagrams": cpp(r"""
        {
            vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
            auto actual = solution.groupAnagrams(strs);
            vector<vector<string>> expected = {{"bat"}, {"nat", "tan"}, {"ate", "eat", "tea"}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            vector<string> strs = {""};
            EXPECT_EQ(solution.groupAnagrams(strs), (vector<vector<string>>{{""}}));
        }
    """),
    "0128_longest_consecutive_sequence": cpp(r"""
        {
            vector<int> nums = {100, 4, 200, 1, 3, 2};
            EXPECT_EQ(solution.longestConsecutive(nums), 4);
        }
        {
            vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
            EXPECT_EQ(solution.longestConsecutive(nums), 9);
        }
    """),
    "0283_move_zeroes": cpp(r"""
        {
            vector<int> nums = {0, 1, 0, 3, 12};
            solution.moveZeroes(nums);
            EXPECT_EQ(nums, (vector<int>{1, 3, 12, 0, 0}));
        }
        {
            vector<int> nums = {0};
            solution.moveZeroes(nums);
            EXPECT_EQ(nums, (vector<int>{0}));
        }
    """),
    "0011_container_with_most_water": cpp(r"""
        {
            vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
            EXPECT_EQ(solution.maxArea(height), 49);
        }
        {
            vector<int> height = {1, 1};
            EXPECT_EQ(solution.maxArea(height), 1);
        }
    """),
    "0015_three_sum": cpp(r"""
        {
            vector<int> nums = {-1, 0, 1, 2, -1, -4};
            auto actual = solution.threeSum(nums);
            vector<vector<int>> expected = {{-1, -1, 2}, {-1, 0, 1}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            vector<int> nums = {0, 1, 1};
            EXPECT_TRUE(solution.threeSum(nums).empty());
        }
    """),
    "0560_subarray_sum_equals_k": cpp(r"""
        {
            vector<int> nums = {1, 1, 1};
            EXPECT_EQ(solution.subarraySum(nums, 2), 2);
        }
        {
            vector<int> nums = {1, 2, 3};
            EXPECT_EQ(solution.subarraySum(nums, 3), 2);
        }
    """),
    "0189_rotate_array": cpp(r"""
        {
            vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
            solution.rotate(nums, 3);
            EXPECT_EQ(nums, (vector<int>{5, 6, 7, 1, 2, 3, 4}));
        }
        {
            vector<int> nums = {-1, -100, 3, 99};
            solution.rotate(nums, 2);
            EXPECT_EQ(nums, (vector<int>{3, 99, -1, -100}));
        }
    """),
    "0238_product_of_array_except_self": cpp(r"""
        {
            vector<int> nums = {1, 2, 3, 4};
            EXPECT_EQ(solution.productExceptSelf(nums), (vector<int>{24, 12, 8, 6}));
        }
        {
            vector<int> nums = {-1, 1, 0, -3, 3};
            EXPECT_EQ(solution.productExceptSelf(nums), (vector<int>{0, 0, 9, 0, 0}));
        }
    """),
    "0073_set_matrix_zeroes": cpp(r"""
        {
            vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
            solution.setZeroes(matrix);
            EXPECT_EQ(matrix, (vector<vector<int>>{{1, 0, 1}, {0, 0, 0}, {1, 0, 1}}));
        }
        {
            vector<vector<int>> matrix = {{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
            solution.setZeroes(matrix);
            EXPECT_EQ(matrix, (vector<vector<int>>{{0, 0, 0, 0}, {0, 4, 5, 0}, {0, 3, 1, 0}}));
        }
    """),
    "0054_spiral_matrix": cpp(r"""
        {
            vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
            EXPECT_EQ(solution.spiralOrder(matrix), (vector<int>{1, 2, 3, 6, 9, 8, 7, 4, 5}));
        }
        {
            vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
            EXPECT_EQ(solution.spiralOrder(matrix), (vector<int>{1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7}));
        }
    """),
    "0048_rotate_image": cpp(r"""
        {
            vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
            solution.rotate(matrix);
            EXPECT_EQ(matrix, (vector<vector<int>>{{7, 4, 1}, {8, 5, 2}, {9, 6, 3}}));
        }
        {
            vector<vector<int>> matrix = {{5, 1, 9, 11}, {2, 4, 8, 10}, {13, 3, 6, 7}, {15, 14, 12, 16}};
            solution.rotate(matrix);
            EXPECT_EQ(matrix, (vector<vector<int>>{{15, 13, 2, 5}, {14, 3, 4, 1}, {12, 6, 8, 9}, {16, 7, 10, 11}}));
        }
    """),
    "0053_maximum_subarray": cpp(r"""
        {
            vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
            EXPECT_EQ(solution.maxSubArray(nums), 6);
        }
        {
            vector<int> nums = {1};
            EXPECT_EQ(solution.maxSubArray(nums), 1);
        }
    """),
    "0240_search_a_2d_matrix_ii": cpp(r"""
        {
            vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
            EXPECT_TRUE(solution.searchMatrix(matrix, 5));
        }
        {
            vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
            EXPECT_EQ(solution.searchMatrix(matrix, 20), false);
        }
    """),
    "0003_longest_substring_without_repeating_characters": cpp(r"""
        EXPECT_EQ(solution.lengthOfLongestSubstring("abcabcbb"), 3);
        EXPECT_EQ(solution.lengthOfLongestSubstring("bbbbb"), 1);
        EXPECT_EQ(solution.lengthOfLongestSubstring("pwwkew"), 3);
    """),
    "0438_find_all_anagrams_in_a_string": cpp(r"""
        EXPECT_EQ(solution.findAnagrams("cbaebabacd", "abc"), (vector<int>{0, 6}));
        EXPECT_EQ(solution.findAnagrams("abab", "ab"), (vector<int>{0, 1, 2}));
    """),
    "0005_longest_palindromic_substring": cpp(r"""
        {
            string actual = solution.longestPalindrome("babad");
            EXPECT_TRUE(actual == "bab" || actual == "aba");
        }
        EXPECT_EQ(solution.longestPalindrome("cbbd"), string("bb"));
    """),
    "0121_best_time_to_buy_and_sell_stock": cpp(r"""
        {
            vector<int> prices = {7, 1, 5, 3, 6, 4};
            EXPECT_EQ(solution.maxProfit(prices), 5);
        }
        {
            vector<int> prices = {7, 6, 4, 3, 1};
            EXPECT_EQ(solution.maxProfit(prices), 0);
        }
    """),
    "0763_partition_labels": cpp(r"""
        EXPECT_EQ(solution.partitionLabels("ababcbacadefegdehijhklij"), (vector<int>{9, 7, 8}));
        EXPECT_EQ(solution.partitionLabels("eccbbbbdec"), (vector<int>{10}));
    """),
    "0056_merge_intervals": cpp(r"""
        {
            vector<vector<int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
            EXPECT_EQ(solution.merge(intervals), (vector<vector<int>>{{1, 6}, {8, 10}, {15, 18}}));
        }
        {
            vector<vector<int>> intervals = {{1, 4}, {4, 5}};
            EXPECT_EQ(solution.merge(intervals), (vector<vector<int>>{{1, 5}}));
        }
    """),
    "0206_reverse_linked_list": cpp(r"""
        {
            ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.reverseList(&n1)), (vector<int>{5, 4, 3, 2, 1}));
        }
        {
            ListNode n2(2), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.reverseList(&n1)), (vector<int>{2, 1}));
        }
    """),
    "0160_intersection_of_two_linked_lists": cpp(r"""
        {
            ListNode c2(5), c1(8, &c2);
            ListNode a2(1, &c1), a1(4, &a2);
            ListNode b3(1, &c1), b2(6, &b3), b1(5, &b2);
            EXPECT_EQ(solution.getIntersectionNode(&a1, &b1), &c1);
        }
        {
            ListNode a3(4), a2(6, &a3), a1(2, &a2);
            ListNode b2(5), b1(1, &b2);
            EXPECT_EQ(solution.getIntersectionNode(&a1, &b1), nullptr);
        }
    """),
    "0234_palindrome_linked_list": cpp(r"""
        {
            ListNode n4(1), n3(2, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_TRUE(solution.isPalindrome(&n1));
        }
        {
            ListNode n2(2), n1(1, &n2);
            EXPECT_EQ(solution.isPalindrome(&n1), false);
        }
    """),
    "0141_linked_list_cycle": cpp(r"""
        {
            ListNode n4(-4), n3(0, &n4), n2(2, &n3), n1(3, &n2);
            n4.next = &n2;
            EXPECT_TRUE(solution.hasCycle(&n1));
        }
        {
            ListNode n1(1);
            EXPECT_EQ(solution.hasCycle(&n1), false);
        }
    """),
    "0142_linked_list_cycle_ii": cpp(r"""
        {
            ListNode n4(-4), n3(0, &n4), n2(2, &n3), n1(3, &n2);
            n4.next = &n2;
            EXPECT_EQ(solution.detectCycle(&n1), &n2);
        }
        {
            ListNode n1(1);
            EXPECT_EQ(solution.detectCycle(&n1), nullptr);
        }
    """),
    "0021_merge_two_sorted_lists": cpp(r"""
        {
            ListNode a3(4), a2(2, &a3), a1(1, &a2);
            ListNode b3(4), b2(3, &b3), b1(1, &b2);
            EXPECT_EQ(lc_test::list_to_vector(solution.mergeTwoLists(&a1, &b1)), (vector<int>{1, 1, 2, 3, 4, 4}));
        }
        EXPECT_EQ(solution.mergeTwoLists(nullptr, nullptr), nullptr);
    """),
    "0019_remove_nth_node_from_end_of_list": cpp(r"""
        {
            ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.removeNthFromEnd(&n1, 2)), (vector<int>{1, 2, 3, 5}));
        }
        {
            ListNode n1(1);
            EXPECT_EQ(solution.removeNthFromEnd(&n1, 1), nullptr);
        }
    """),
    "0002_add_two_numbers": cpp(r"""
        {
            ListNode a3(3), a2(4, &a3), a1(2, &a2);
            ListNode b3(4), b2(6, &b3), b1(5, &b2);
            ListNode* actual = solution.addTwoNumbers(&a1, &b1);
            EXPECT_EQ(lc_test::list_to_vector(actual), (vector<int>{7, 0, 8}));
            lc_test::destroy_list(actual);
        }
        {
            ListNode a1(0), b1(0);
            ListNode* actual = solution.addTwoNumbers(&a1, &b1);
            EXPECT_EQ(lc_test::list_to_vector(actual), (vector<int>{0}));
            lc_test::destroy_list(actual);
        }
    """),
    "0024_swap_nodes_in_pairs": cpp(r"""
        {
            ListNode n4(4), n3(3, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.swapPairs(&n1)), (vector<int>{2, 1, 4, 3}));
        }
        EXPECT_EQ(solution.swapPairs(nullptr), nullptr);
    """),
    "0138_copy_list_with_random_pointer": cpp(r"""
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
    """),
    "0148_sort_list": cpp(r"""
        {
            ListNode n4(3), n3(1, &n4), n2(2, &n3), n1(4, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.sortList(&n1)), (vector<int>{1, 2, 3, 4}));
        }
        EXPECT_EQ(solution.sortList(nullptr), nullptr);
    """),
    "0146_lru_cache": cpp(r"""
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
    """),
    "0094_binary_tree_inorder_traversal": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, nullopt, 2, 3});
            EXPECT_EQ(solution.inorderTraversal(root), (vector<int>{1, 3, 2}));
            lc_test::destroy_tree(root);
        }
        EXPECT_TRUE(solution.inorderTraversal(nullptr).empty());
    """),
    "0104_maximum_depth_of_binary_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({3, 9, 20, nullopt, nullopt, 15, 7});
            EXPECT_EQ(solution.maxDepth(root), 3);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({1, nullopt, 2});
            EXPECT_EQ(solution.maxDepth(root), 2);
            lc_test::destroy_tree(root);
        }
    """),
    "0226_invert_binary_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({4, 2, 7, 1, 3, 6, 9});
            TreeNode* actual = solution.invertTree(root);
            EXPECT_EQ(lc_test::tree_to_level_order(actual), (vector<optional<int>>{4, 7, 2, 9, 6, 3, 1}));
            lc_test::destroy_tree(actual);
        }
        EXPECT_EQ(solution.invertTree(nullptr), nullptr);
    """),
    "0101_symmetric_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, 2, 2, 3, 4, 4, 3});
            EXPECT_TRUE(solution.isSymmetric(root));
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({1, 2, 2, nullopt, 3, nullopt, 3});
            EXPECT_EQ(solution.isSymmetric(root), false);
            lc_test::destroy_tree(root);
        }
    """),
    "0543_diameter_of_binary_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, 2, 3, 4, 5});
            EXPECT_EQ(solution.diameterOfBinaryTree(root), 3);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({1, 2});
            EXPECT_EQ(solution.diameterOfBinaryTree(root), 1);
            lc_test::destroy_tree(root);
        }
    """),
    "0102_binary_tree_level_order_traversal": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({3, 9, 20, nullopt, nullopt, 15, 7});
            EXPECT_EQ(solution.levelOrder(root), (vector<vector<int>>{{3}, {9, 20}, {15, 7}}));
            lc_test::destroy_tree(root);
        }
        EXPECT_TRUE(solution.levelOrder(nullptr).empty());
    """),
    "0108_convert_sorted_array_to_binary_search_tree": cpp(r"""
        {
            vector<int> nums = {-10, -3, 0, 5, 9};
            TreeNode* root = solution.sortedArrayToBST(nums);
            vector<int> inorder;
            lc_test::inorder_values(root, inorder);
            EXPECT_EQ(inorder, nums);
            EXPECT_TRUE(lc_test::is_height_balanced(root));
            lc_test::destroy_tree(root);
        }
        {
            vector<int> nums = {1, 3};
            TreeNode* root = solution.sortedArrayToBST(nums);
            vector<int> inorder;
            lc_test::inorder_values(root, inorder);
            EXPECT_EQ(inorder, nums);
            EXPECT_TRUE(lc_test::is_height_balanced(root));
            lc_test::destroy_tree(root);
        }
    """),
    "0098_validate_binary_search_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({2, 1, 3});
            EXPECT_TRUE(solution.isValidBST(root));
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({5, 1, 4, nullopt, nullopt, 3, 6});
            EXPECT_EQ(solution.isValidBST(root), false);
            lc_test::destroy_tree(root);
        }
    """),
    "0230_kth_smallest_element_in_a_bst": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({3, 1, 4, nullopt, 2});
            EXPECT_EQ(solution.kthSmallest(root, 1), 1);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({5, 3, 6, 2, 4, nullopt, nullopt, 1});
            EXPECT_EQ(solution.kthSmallest(root, 3), 3);
            lc_test::destroy_tree(root);
        }
    """),
    "0199_binary_tree_right_side_view": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, 2, 3, nullopt, 5, nullopt, 4});
            EXPECT_EQ(solution.rightSideView(root), (vector<int>{1, 3, 4}));
            lc_test::destroy_tree(root);
        }
        EXPECT_TRUE(solution.rightSideView(nullptr).empty());
    """),
    "0114_flatten_binary_tree_to_linked_list": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, 2, 5, 3, 4, nullopt, 6});
            solution.flatten(root);
            vector<int> actual;
            for (TreeNode* node = root; node != nullptr; node = node->right) {
                EXPECT_EQ(node->left, nullptr);
                actual.push_back(node->val);
            }
            EXPECT_EQ(actual, (vector<int>{1, 2, 3, 4, 5, 6}));
            lc_test::destroy_tree(root);
        }
        solution.flatten(nullptr);
    """),
    "0105_construct_binary_tree_from_preorder_and_inorder_traversal": cpp(r"""
        {
            vector<int> preorder = {3, 9, 20, 15, 7};
            vector<int> inorder = {9, 3, 15, 20, 7};
            TreeNode* root = solution.buildTree(preorder, inorder);
            EXPECT_EQ(lc_test::tree_to_level_order(root), (vector<optional<int>>{3, 9, 20, nullopt, nullopt, 15, 7}));
            lc_test::destroy_tree(root);
        }
        {
            vector<int> preorder = {-1};
            vector<int> inorder = {-1};
            TreeNode* root = solution.buildTree(preorder, inorder);
            EXPECT_EQ(lc_test::tree_to_level_order(root), (vector<optional<int>>{-1}));
            lc_test::destroy_tree(root);
        }
    """),
    "0437_path_sum_iii": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({10, 5, -3, 3, 2, nullopt, 11, 3, -2, nullopt, 1});
            EXPECT_EQ(solution.pathSum(root, 8), 3);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({5, 4, 8, 11, nullopt, 13, 4, 7, 2, nullopt, nullopt, 5, 1});
            EXPECT_EQ(solution.pathSum(root, 22), 3);
            lc_test::destroy_tree(root);
        }
    """),
    "0236_lowest_common_ancestor_of_a_binary_tree": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({3, 5, 1, 6, 2, 0, 8, nullopt, nullopt, 7, 4});
            TreeNode* p = lc_test::find_tree_node(root, 5);
            TreeNode* q = lc_test::find_tree_node(root, 1);
            EXPECT_EQ(solution.lowestCommonAncestor(root, p, q), root);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({3, 5, 1, 6, 2, 0, 8, nullopt, nullopt, 7, 4});
            TreeNode* p = lc_test::find_tree_node(root, 5);
            TreeNode* q = lc_test::find_tree_node(root, 4);
            EXPECT_EQ(solution.lowestCommonAncestor(root, p, q), p);
            lc_test::destroy_tree(root);
        }
    """),
    "0200_number_of_islands": cpp(r"""
        {
            vector<vector<char>> grid = {{'1', '1', '1', '1', '0'}, {'1', '1', '0', '1', '0'}, {'1', '1', '0', '0', '0'}, {'0', '0', '0', '0', '0'}};
            EXPECT_EQ(solution.numIslands(grid), 1);
        }
        {
            vector<vector<char>> grid = {{'1', '1', '0', '0', '0'}, {'1', '1', '0', '0', '0'}, {'0', '0', '1', '0', '0'}, {'0', '0', '0', '1', '1'}};
            EXPECT_EQ(solution.numIslands(grid), 3);
        }
    """),
    "0994_rotting_oranges": cpp(r"""
        {
            vector<vector<int>> grid = {{2, 1, 1}, {1, 1, 0}, {0, 1, 1}};
            EXPECT_EQ(solution.orangesRotting(grid), 4);
        }
        {
            vector<vector<int>> grid = {{2, 1, 1}, {0, 1, 1}, {1, 0, 1}};
            EXPECT_EQ(solution.orangesRotting(grid), -1);
        }
    """),
    "0207_course_schedule": cpp(r"""
        {
            vector<vector<int>> prerequisites = {{1, 0}};
            EXPECT_TRUE(solution.canFinish(2, prerequisites));
        }
        {
            vector<vector<int>> prerequisites = {{1, 0}, {0, 1}};
            EXPECT_EQ(solution.canFinish(2, prerequisites), false);
        }
    """),
    "0208_implement_trie_prefix_tree": cpp(r"""
        Trie trie;
        trie.insert("apple");
        EXPECT_TRUE(trie.search("apple"));
        EXPECT_EQ(trie.search("app"), false);
        EXPECT_TRUE(trie.startsWith("app"));
        trie.insert("app");
        EXPECT_TRUE(trie.search("app"));
    """),
    "0046_permutations": cpp(r"""
        {
            vector<int> nums = {1, 2, 3};
            auto actual = solution.permute(nums);
            vector<vector<int>> expected = {{1, 2, 3}, {1, 3, 2}, {2, 1, 3}, {2, 3, 1}, {3, 1, 2}, {3, 2, 1}};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            vector<int> nums = {0, 1};
            auto actual = solution.permute(nums);
            vector<vector<int>> expected = {{0, 1}, {1, 0}};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
    """),
    "0078_subsets": cpp(r"""
        {
            vector<int> nums = {1, 2, 3};
            auto actual = solution.subsets(nums);
            vector<vector<int>> expected = {{}, {1}, {2}, {1, 2}, {3}, {1, 3}, {2, 3}, {1, 2, 3}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            vector<int> nums = {0};
            auto actual = solution.subsets(nums);
            vector<vector<int>> expected = {{}, {0}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
    """),
    "0017_letter_combinations_of_a_phone_number": cpp(r"""
        {
            auto actual = solution.letterCombinations("23");
            vector<string> expected = {"ad", "ae", "af", "bd", "be", "bf", "cd", "ce", "cf"};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            auto actual = solution.letterCombinations("2");
            vector<string> expected = {"a", "b", "c"};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
    """),
    "0039_combination_sum": cpp(r"""
        {
            vector<int> candidates = {2, 3, 6, 7};
            auto actual = solution.combinationSum(candidates, 7);
            vector<vector<int>> expected = {{2, 2, 3}, {7}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
        {
            vector<int> candidates = {2, 3, 5};
            auto actual = solution.combinationSum(candidates, 8);
            vector<vector<int>> expected = {{2, 2, 2, 2}, {2, 3, 3}, {3, 5}};
            lc_test::normalize_nested(actual);
            lc_test::normalize_nested(expected);
            EXPECT_EQ(actual, expected);
        }
    """),
    "0022_generate_parentheses": cpp(r"""
        {
            auto actual = solution.generateParenthesis(3);
            vector<string> expected = {"((()))", "(()())", "(())()", "()(())", "()()()"};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
        EXPECT_EQ(solution.generateParenthesis(1), (vector<string>{"()"}));
    """),
    "0079_word_search": cpp(r"""
        {
            vector<vector<char>> board = {{'A', 'B', 'C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D', 'E', 'E'}};
            EXPECT_TRUE(solution.exist(board, "ABCCED"));
        }
        {
            vector<vector<char>> board = {{'A', 'B', 'C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D', 'E', 'E'}};
            EXPECT_EQ(solution.exist(board, "ABCB"), false);
        }
    """),
    "0131_palindrome_partitioning": cpp(r"""
        {
            auto actual = solution.partition("aab");
            vector<vector<string>> expected = {{"a", "a", "b"}, {"aa", "b"}};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
        EXPECT_EQ(solution.partition("a"), (vector<vector<string>>{{"a"}}));
    """),
    "0035_search_insert_position": cpp(r"""
        {
            vector<int> nums = {1, 3, 5, 6};
            EXPECT_EQ(solution.searchInsert(nums, 5), 2);
        }
        {
            vector<int> nums = {1, 3, 5, 6};
            EXPECT_EQ(solution.searchInsert(nums, 2), 1);
        }
    """),
    "0074_search_a_2d_matrix": cpp(r"""
        {
            vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
            EXPECT_TRUE(solution.searchMatrix(matrix, 3));
        }
        {
            vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
            EXPECT_EQ(solution.searchMatrix(matrix, 13), false);
        }
    """),
    "0034_find_first_and_last_position_of_element_in_sorted_array": cpp(r"""
        {
            vector<int> nums = {5, 7, 7, 8, 8, 10};
            EXPECT_EQ(solution.searchRange(nums, 8), (vector<int>{3, 4}));
        }
        {
            vector<int> nums = {5, 7, 7, 8, 8, 10};
            EXPECT_EQ(solution.searchRange(nums, 6), (vector<int>{-1, -1}));
        }
    """),
    "0033_search_in_rotated_sorted_array": cpp(r"""
        {
            vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
            EXPECT_EQ(solution.search(nums, 0), 4);
        }
        {
            vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
            EXPECT_EQ(solution.search(nums, 3), -1);
        }
    """),
    "0153_find_minimum_in_rotated_sorted_array": cpp(r"""
        {
            vector<int> nums = {3, 4, 5, 1, 2};
            EXPECT_EQ(solution.findMin(nums), 1);
        }
        {
            vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
            EXPECT_EQ(solution.findMin(nums), 0);
        }
    """),
    "0020_valid_parentheses": cpp(r"""
        EXPECT_TRUE(solution.isValid("()"));
        EXPECT_TRUE(solution.isValid("()[]{}"));
        EXPECT_EQ(solution.isValid("(]"), false);
        EXPECT_TRUE(solution.isValid("([])"));
        EXPECT_EQ(solution.isValid("([)]"), false);
    """),
    "0155_min_stack": cpp(r"""
        MinStack stack;
        stack.push(-2);
        stack.push(0);
        stack.push(-3);
        EXPECT_EQ(stack.getMin(), -3);
        stack.pop();
        EXPECT_EQ(stack.top(), 0);
        EXPECT_EQ(stack.getMin(), -2);
    """),
    "0394_decode_string": cpp(r"""
        EXPECT_EQ(solution.decodeString("3[a]2[bc]"), string("aaabcbc"));
        EXPECT_EQ(solution.decodeString("3[a2[c]]"), string("accaccacc"));
        EXPECT_EQ(solution.decodeString("2[abc]3[cd]ef"), string("abcabccdcdcdef"));
    """),
    "0739_daily_temperatures": cpp(r"""
        {
            vector<int> temperatures = {73, 74, 75, 71, 69, 72, 76, 73};
            EXPECT_EQ(solution.dailyTemperatures(temperatures), (vector<int>{1, 1, 4, 2, 1, 1, 0, 0}));
        }
        {
            vector<int> temperatures = {30, 40, 50, 60};
            EXPECT_EQ(solution.dailyTemperatures(temperatures), (vector<int>{1, 1, 1, 0}));
        }
    """),
    "0215_kth_largest_element_in_an_array": cpp(r"""
        {
            vector<int> nums = {3, 2, 1, 5, 6, 4};
            EXPECT_EQ(solution.findKthLargest(nums, 2), 5);
        }
        {
            vector<int> nums = {3, 2, 3, 1, 2, 4, 5, 5, 6};
            EXPECT_EQ(solution.findKthLargest(nums, 4), 4);
        }
    """),
    "0347_top_k_frequent_elements": cpp(r"""
        {
            vector<int> nums = {1, 1, 1, 2, 2, 3};
            auto actual = solution.topKFrequent(nums, 2);
            lc_test::normalize(actual);
            EXPECT_EQ(actual, (vector<int>{1, 2}));
        }
        {
            vector<int> nums = {1};
            EXPECT_EQ(solution.topKFrequent(nums, 1), (vector<int>{1}));
        }
    """),
    "0055_jump_game": cpp(r"""
        {
            vector<int> nums = {2, 3, 1, 1, 4};
            EXPECT_TRUE(solution.canJump(nums));
        }
        {
            vector<int> nums = {3, 2, 1, 0, 4};
            EXPECT_EQ(solution.canJump(nums), false);
        }
    """),
    "0045_jump_game_ii": cpp(r"""
        {
            vector<int> nums = {2, 3, 1, 1, 4};
            EXPECT_EQ(solution.jump(nums), 2);
        }
        {
            vector<int> nums = {2, 3, 0, 1, 4};
            EXPECT_EQ(solution.jump(nums), 2);
        }
    """),
    "0070_climbing_stairs": cpp(r"""
        EXPECT_EQ(solution.climbStairs(2), 2);
        EXPECT_EQ(solution.climbStairs(3), 3);
    """),
    "0118_pascals_triangle": cpp(r"""
        EXPECT_EQ(solution.generate(5), (vector<vector<int>>{{1}, {1, 1}, {1, 2, 1}, {1, 3, 3, 1}, {1, 4, 6, 4, 1}}));
        EXPECT_EQ(solution.generate(1), (vector<vector<int>>{{1}}));
    """),
    "0198_house_robber": cpp(r"""
        {
            vector<int> nums = {1, 2, 3, 1};
            EXPECT_EQ(solution.rob(nums), 4);
        }
        {
            vector<int> nums = {2, 7, 9, 3, 1};
            EXPECT_EQ(solution.rob(nums), 12);
        }
    """),
    "0279_perfect_squares": cpp(r"""
        EXPECT_EQ(solution.numSquares(12), 3);
        EXPECT_EQ(solution.numSquares(13), 2);
    """),
    "0322_coin_change": cpp(r"""
        {
            vector<int> coins = {1, 2, 5};
            EXPECT_EQ(solution.coinChange(coins, 11), 3);
        }
        {
            vector<int> coins = {2};
            EXPECT_EQ(solution.coinChange(coins, 3), -1);
        }
    """),
    "0139_word_break": cpp(r"""
        {
            vector<string> words = {"leet", "code"};
            EXPECT_TRUE(solution.wordBreak("leetcode", words));
        }
        {
            vector<string> words = {"cats", "dog", "sand", "and", "cat"};
            EXPECT_EQ(solution.wordBreak("catsandog", words), false);
        }
    """),
    "0300_longest_increasing_subsequence": cpp(r"""
        {
            vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
            EXPECT_EQ(solution.lengthOfLIS(nums), 4);
        }
        {
            vector<int> nums = {7, 7, 7, 7, 7, 7, 7};
            EXPECT_EQ(solution.lengthOfLIS(nums), 1);
        }
    """),
    "0152_maximum_product_subarray": cpp(r"""
        {
            vector<int> nums = {2, 3, -2, 4};
            EXPECT_EQ(solution.maxProduct(nums), 6);
        }
        {
            vector<int> nums = {-2, 0, -1};
            EXPECT_EQ(solution.maxProduct(nums), 0);
        }
    """),
    "0416_partition_equal_subset_sum": cpp(r"""
        {
            vector<int> nums = {1, 5, 11, 5};
            EXPECT_TRUE(solution.canPartition(nums));
        }
        {
            vector<int> nums = {1, 2, 3, 5};
            EXPECT_EQ(solution.canPartition(nums), false);
        }
    """),
    "0062_unique_paths": cpp(r"""
        EXPECT_EQ(solution.uniquePaths(3, 7), 28);
        EXPECT_EQ(solution.uniquePaths(3, 2), 3);
    """),
    "0064_minimum_path_sum": cpp(r"""
        {
            vector<vector<int>> grid = {{1, 3, 1}, {1, 5, 1}, {4, 2, 1}};
            EXPECT_EQ(solution.minPathSum(grid), 7);
        }
        {
            vector<vector<int>> grid = {{1, 2, 3}, {4, 5, 6}};
            EXPECT_EQ(solution.minPathSum(grid), 12);
        }
    """),
    "1143_longest_common_subsequence": cpp(r"""
        EXPECT_EQ(solution.longestCommonSubsequence("abcde", "ace"), 3);
        EXPECT_EQ(solution.longestCommonSubsequence("abc", "def"), 0);
    """),
    "0072_edit_distance": cpp(r"""
        EXPECT_EQ(solution.minDistance("horse", "ros"), 3);
        EXPECT_EQ(solution.minDistance("intention", "execution"), 5);
    """),
    "0136_single_number": cpp(r"""
        {
            vector<int> nums = {2, 2, 1};
            EXPECT_EQ(solution.singleNumber(nums), 1);
        }
        {
            vector<int> nums = {4, 1, 2, 1, 2};
            EXPECT_EQ(solution.singleNumber(nums), 4);
        }
    """),
    "0169_majority_element": cpp(r"""
        {
            vector<int> nums = {3, 2, 3};
            EXPECT_EQ(solution.majorityElement(nums), 3);
        }
        {
            vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
            EXPECT_EQ(solution.majorityElement(nums), 2);
        }
    """),
    "0075_sort_colors": cpp(r"""
        {
            vector<int> nums = {2, 0, 2, 1, 1, 0};
            solution.sortColors(nums);
            EXPECT_EQ(nums, (vector<int>{0, 0, 1, 1, 2, 2}));
        }
        {
            vector<int> nums = {2, 0, 1};
            solution.sortColors(nums);
            EXPECT_EQ(nums, (vector<int>{0, 1, 2}));
        }
    """),
    "0031_next_permutation": cpp(r"""
        {
            vector<int> nums = {1, 2, 3};
            solution.nextPermutation(nums);
            EXPECT_EQ(nums, (vector<int>{1, 3, 2}));
        }
        {
            vector<int> nums = {3, 2, 1};
            solution.nextPermutation(nums);
            EXPECT_EQ(nums, (vector<int>{1, 2, 3}));
        }
    """),
    "0287_find_the_duplicate_number": cpp(r"""
        {
            vector<int> nums = {1, 3, 4, 2, 2};
            EXPECT_EQ(solution.findDuplicate(nums), 2);
        }
        {
            vector<int> nums = {3, 1, 3, 4, 2};
            EXPECT_EQ(solution.findDuplicate(nums), 3);
        }
    """),
    "0041_first_missing_positive": cpp(r"""
        {
            vector<int> nums = {1, 2, 0};
            EXPECT_EQ(solution.firstMissingPositive(nums), 3);
        }
        {
            vector<int> nums = {3, 4, -1, 1};
            EXPECT_EQ(solution.firstMissingPositive(nums), 2);
        }
        {
            vector<int> nums = {7, 8, 9, 11, 12};
            EXPECT_EQ(solution.firstMissingPositive(nums), 1);
        }
    """),
    "0042_trapping_rain_water": cpp(r"""
        {
            vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
            EXPECT_EQ(solution.trap(height), 6);
        }
        {
            vector<int> height = {4, 2, 0, 3, 2, 5};
            EXPECT_EQ(solution.trap(height), 9);
        }
    """),
    "0076_minimum_window_substring": cpp(r"""
        EXPECT_EQ(solution.minWindow("ADOBECODEBANC", "ABC"), string("BANC"));
        EXPECT_EQ(solution.minWindow("a", "a"), string("a"));
        EXPECT_EQ(solution.minWindow("a", "aa"), string(""));
    """),
    "0239_sliding_window_maximum": cpp(r"""
        {
            vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
            EXPECT_EQ(solution.maxSlidingWindow(nums, 3), (vector<int>{3, 3, 5, 5, 6, 7}));
        }
        {
            vector<int> nums = {1};
            EXPECT_EQ(solution.maxSlidingWindow(nums, 1), (vector<int>{1}));
        }
    """),
    "0025_reverse_nodes_in_k_group": cpp(r"""
        {
            ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.reverseKGroup(&n1, 2)), (vector<int>{2, 1, 4, 3, 5}));
        }
        {
            ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
            EXPECT_EQ(lc_test::list_to_vector(solution.reverseKGroup(&n1, 3)), (vector<int>{3, 2, 1, 4, 5}));
        }
    """),
    "0023_merge_k_sorted_lists": cpp(r"""
        {
            ListNode a3(5), a2(4, &a3), a1(1, &a2);
            ListNode b3(4), b2(3, &b3), b1(1, &b2);
            ListNode c2(6), c1(2, &c2);
            vector<ListNode*> lists = {&a1, &b1, &c1};
            EXPECT_EQ(lc_test::list_to_vector(solution.mergeKLists(lists)), (vector<int>{1, 1, 2, 3, 4, 4, 5, 6}));
        }
        {
            vector<ListNode*> lists;
            EXPECT_EQ(solution.mergeKLists(lists), nullptr);
        }
    """),
    "0124_binary_tree_maximum_path_sum": cpp(r"""
        {
            TreeNode* root = lc_test::build_tree({1, 2, 3});
            EXPECT_EQ(solution.maxPathSum(root), 6);
            lc_test::destroy_tree(root);
        }
        {
            TreeNode* root = lc_test::build_tree({-10, 9, 20, nullopt, nullopt, 15, 7});
            EXPECT_EQ(solution.maxPathSum(root), 42);
            lc_test::destroy_tree(root);
        }
    """),
    "0051_n_queens": cpp(r"""
        {
            auto actual = solution.solveNQueens(4);
            vector<vector<string>> expected = {{".Q..", "...Q", "Q...", "..Q."}, {"..Q.", "Q...", "...Q", ".Q.."}};
            lc_test::normalize(actual);
            lc_test::normalize(expected);
            EXPECT_EQ(actual, expected);
        }
        EXPECT_EQ(solution.solveNQueens(1), (vector<vector<string>>{{"Q"}}));
    """),
    "0004_median_of_two_sorted_arrays": cpp(r"""
        {
            vector<int> nums1 = {1, 3};
            vector<int> nums2 = {2};
            EXPECT_EQ(solution.findMedianSortedArrays(nums1, nums2), 2.0);
        }
        {
            vector<int> nums1 = {1, 2};
            vector<int> nums2 = {3, 4};
            EXPECT_EQ(solution.findMedianSortedArrays(nums1, nums2), 2.5);
        }
    """),
    "0084_largest_rectangle_in_histogram": cpp(r"""
        {
            vector<int> heights = {2, 1, 5, 6, 2, 3};
            EXPECT_EQ(solution.largestRectangleArea(heights), 10);
        }
        {
            vector<int> heights = {2, 4};
            EXPECT_EQ(solution.largestRectangleArea(heights), 4);
        }
    """),
    "0295_find_median_from_data_stream": cpp(r"""
        MedianFinder finder;
        finder.addNum(1);
        finder.addNum(2);
        EXPECT_EQ(finder.findMedian(), 1.5);
        finder.addNum(3);
        EXPECT_EQ(finder.findMedian(), 2.0);
    """),
    "0032_longest_valid_parentheses": cpp(r"""
        EXPECT_EQ(solution.longestValidParentheses("(()"), 2);
        EXPECT_EQ(solution.longestValidParentheses(")()())"), 4);
        EXPECT_EQ(solution.longestValidParentheses(""), 0);
    """),
}
