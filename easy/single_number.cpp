class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        // Start with 0, because 0 XOR any number equals that number.
        int result = 0;

        // Loop through every integer in the input array.
        for (int i = 0; i < nums.size(); i++) {

            // XOR the current number into result.
            // A number XOR itself is 0, so each pair cancels out.
            result ^= nums[i];

        // End of the loop over nums.
        }
        
        // After all pairs cancel, result holds the number that appears once.
        return result;
    }
};
