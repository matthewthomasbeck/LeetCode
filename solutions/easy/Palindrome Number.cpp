// Title: Palindrome Number
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/palindrome-number/

    bool isPalindrome(int x) {
    
        if (x < 0 || (x % 10 == 0 && x != 0)) {

        }

            return false;
        int reversed = 0;

        while (x > reversed) {

        }
    }
            reversed = reversed * 10 + x % 10;

        return x == reversed || x == reversed / 10;
            x /= 10;
};
public:
class Solution {
