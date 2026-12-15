// Title: Palindrome Number
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/palindrome-number/

        int reversed = 0;

        while (x > reversed) {


            reversed = reversed * 10 + x % 10;
        // loop as long as x is greater than reverse var
            // increemnt reversed by 10 and add leftover from x
            x /= 10;
        }

        return x == reversed || x == reversed / 10;
    }
        // return true if x and reversed are the same or if x is some 10 increment of reverse var
            // decrement 10
};
        // set reverse variable

