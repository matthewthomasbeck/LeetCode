class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        // the first element is always kept as is
        int k = 1;

        // start at the second element and walk to the end of the array
        for (int i = 1; i < static_cast<int>(nums.size()); ++i) {

            // nums[k - 1] is the last unique value already written into the front of the array
            if (nums[i] != nums[k - 1]) {

                // this value hasn't been seen, so copy it to the next available unique slot
                nums[k] = nums[i];

                // advance the write index; k is also the number of unique values seen so far
                ++k;
            }
        }

        // the first k elements are now sorted unique values
        return k;
    }
};
