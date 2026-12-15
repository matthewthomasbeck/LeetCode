class Solution {
public:
    bool isPalindrome(int x) {
        
        // if x is negative or x is some increment of 10 that isn't 0
        if (x < 0 || (x % 10 == 0 && x != 0)) {

            // fails palindrome test
            return false;
        }

        // set reverse variable
        int reversed = 0;

        // loop as long as x is greater than reverse var
        while (x > reversed) {

            // increemnt reversed by 10 and add leftover from x
            reversed = reversed * 10 + x % 10;

            // decrement 10
            x /= 10;
        }

        // return true if x and reversed are the same or if x is some 10 increment of reverse var
        return x == reversed || x == reversed / 10;
    }
};
