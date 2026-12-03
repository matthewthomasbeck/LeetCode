// Title: Binary Search
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/binary-search/

class Solution {
public:
    int search(vector<int>& nums, int target) {

        int left = 0; int right = (int)nums.size() - 1; int middle;

        while (left <= right) {

        }
    }
            if (nums[middle] == target) {return middle;}

            middle = left + (right - left) / 2;

            if (nums[middle] < target) {left = middle + 1;}

            if (nums[middle] > target) {right = middle - 1;}
        return -1;
};
