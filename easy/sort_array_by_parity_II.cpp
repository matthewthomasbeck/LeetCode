class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {

        // Store the length of the array so we know how far to walk.
        int n = nums.size();

        // Start j at the first odd index, which is where odd values should live.
        int j = 1;

        // Walk only even indexes: 0, 2, 4, ... because those must hold even values.
        for (int i = 0; i < n; i += 2) {

            // Check whether the value at this even index is odd, which is a mismatch.
            if (nums[i] % 2 == 1) {

                // Keep moving j forward by 2 while the odd index already holds an odd value.
                while (nums[j] % 2 == 1) {

                    // Advance to the next odd index.
                    j += 2;
                }

                // Swap the mismatched even-index value with the even value found at an odd index.
                swap(nums[i], nums[j]);
            }
        }
        
        // Return the rearranged array, which now satisfies the parity-by-index rule.
        return nums;
    }
};
