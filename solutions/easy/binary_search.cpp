class Solution {
public:
    int search(vector<int>& nums, int target) {

        // build a window like palindrome but also make a mid var
        int l = 0;
        int r = nums.size() - 1;
        int m = 0;

        // dont forget the <= instead of < like palindrome
        while (l <= r) {

            m = l + (r - l) / 2;

            if (nums[m] == target) { // if mid is target

                return m;
            }

            if (nums[m] < target) { // if target is greater than the min

                l = m + 1; // cut window in half from the left
            }

            else { // if target is less than the mid

                r = m - 1; // cut window in half from the right
            }
        }

        return -1;
    }
};
