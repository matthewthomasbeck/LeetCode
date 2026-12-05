// Title: Valid Palindrome
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-palindrome/

            }

            if (l < r && !isalnum(s[r])) {

                continue;
            }

            if (tolower(s[l]) != tolower(s[r])) {

                --r;

                return false;
            }

            ++l;
            --r;
        }

        return true;
    }
};
