/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

// Declare the solution class that LeetCode will instantiate.
class Solution {

// Make the methods below callable from outside the class.
public:

    // Convert the sorted array nums into a height-balanced BST and return its root.
    TreeNode* sortedArrayToBST(vector<int>& nums) {

        // Start the recursive build over the full array, from index 0 to the last index.
        return build(nums, 0, static_cast<int>(nums.size()) - 1);

    // End of sortedArrayToBST.
    }

// Hide the helper so callers only use sortedArrayToBST.
private:

    // Build a BST from nums[left..right] and return the root of that subtree.
    TreeNode* build(vector<int>& nums, int left, int right) {

        // If the range is empty, there is no node to create.
        if (left > right) {

            // Return a null child so the parent can stop growing this branch.
            return nullptr;

        // End of the empty-range check.
        }

        // Pick the middle index so left and right subtree sizes differ by at most one.
        int mid = left + (right - left) / 2;

        // Create the subtree root from the middle value; that keeps the BST property.
        TreeNode* root = new TreeNode(nums[mid]);

        // Recursively build the left subtree from every value smaller than nums[mid].
        root->left = build(nums, left, mid - 1);

        // Recursively build the right subtree from every value larger than nums[mid].
        root->right = build(nums, mid + 1, right);

        // Return this subtree's root so the parent can attach it.
        return root;

    // End of build.
    }
    
// End of Solution.
};
