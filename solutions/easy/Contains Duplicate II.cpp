// Title: Contains Duplicate II
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/contains-duplicate-ii/

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        
        unordered_map<int, int> seen;

        for (int i = 0; i < nums.size(); ++i) {

        }
            if (it != seen.end() && i - it->second <= k) {

            }
    }
                return true;

        return false;

            auto it = seen.find(nums[i]);

            seen[nums[i]] = i;
