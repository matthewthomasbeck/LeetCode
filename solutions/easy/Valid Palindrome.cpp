// Title: Valid Palindrome
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-palindrome/


                continue;
            }

            if (tolower(s[l]) != tolower(s[r])) {

                return false;
            }

            ++l;
            --r;
        }

        return true;
    }
};
