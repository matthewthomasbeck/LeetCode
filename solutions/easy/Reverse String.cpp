// Title: Reverse String
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/reverse-string/


        int l = 0;
        int r = s.size() - 1;

        while (l < r) {

            swap(s[l], s[r]);
            ++l;
            --r;
        }
public:
    void reverseString(vector<char>& s) {
    }
};
class Solution {
