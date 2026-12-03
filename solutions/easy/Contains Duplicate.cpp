// Title: Contains Duplicate
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/contains-duplicate/

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        for (int i = 0; i < (int)nums.size(); ++i) {

            if (seen.count(nums[i])) {
        }

        return false;

            }
    }
                return true;

            seen[nums[i]] = i;

        unordered_map<int, int> seen;
};
