class Solution {
public:
    bool isPalindrome(int x) {
        // Reject negatives (the minus sign breaks the palindrome) and any
        // non-zero number ending in 0 (its reverse would start with 0).
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        // Holds the digits we peel off the right side of x, in reverse order.
        int reversed = 0;

        // Keep going while the left half (x) is still larger than the right half.
        // Once reversed catches up, we have split the number in half.
        while (x > reversed) {
            // Shift reversed one digit left, then append the last digit of x.
            reversed = reversed * 10 + x % 10;
            // Drop that last digit from x so the next pass sees the next digit.
            x /= 10;
        }

        // Even length: both halves match exactly (1221 -> 12 and 12).
        // Odd length: the middle digit sits in reversed, so drop it (121 -> 1 and 12).
        return x == reversed || x == reversed / 10;
    }
};
