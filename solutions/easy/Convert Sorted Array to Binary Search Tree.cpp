// Title: Convert Sorted Array to Binary Search Tree
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/

    }

    TreeNode* build(vector<int> &nums, int l, int r) {

        if (l > r) {

            return nullptr;
        }

        int m = l + (r - l) / 2;
        return build(nums, 0, static_cast<int>(nums.size() - 1));
        
    TreeNode* sortedArrayToBST(vector<int>& nums) {
public:
        TreeNode *root = new TreeNode(nums[m]);
        root->left = build(nums, l, m - 1);
        root->right = build(nums, m + 1, r);

        return root;
    }
};
