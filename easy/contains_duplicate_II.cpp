class Solution {
public:
    // Returns true if any value appears twice within k indices of itself.
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // Maps each value to the index where it was last seen.
        unordered_map<int, int> last;
        // Walk the array from left to right, one index at a time.
        for (int i = 0; i < (int)nums.size(); i++) {
            // Look up whether nums[i] has already appeared.
            auto it = last.find(nums[i]);
            // A prior occurrence exists and its distance from i is at most k.
            if (it != last.end() && i - it->second <= k) {
                // These two indices satisfy both conditions, so return true.
                return true;
            }
            // Record this index as the latest place nums[i] was seen.
            last[nums[i]] = i;
        }
        // No pair of equal values was close enough, so return false.
        return false;
    }
};
