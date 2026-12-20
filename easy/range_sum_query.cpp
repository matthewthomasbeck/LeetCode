class NumArray {
public:
    NumArray(vector<int>& nums) {
        
        // Resize prefix to nums.size() + 1 and fill it with zeros so prefix[0] is 0.
        prefix.resize(nums.size() + 1, 0);

        // Loop over every index i of the input array nums.
        for (int i = 0; i < nums.size(); i++) {

            // Set prefix[i + 1] to the sum of nums[0] through nums[i].
            prefix[i + 1] = prefix[i] + nums[i];
        }
    }
    
    int sumRange(int left, int right) {

        // Subtract the prefix before left from the prefix through right to get the range sum.
        return prefix[right + 1] - prefix[left];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
