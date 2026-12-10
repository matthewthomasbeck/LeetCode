// Title: Sqrt(x)
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/sqrt(x)/

            }

            if (sq < x) {

                l = m + 1;
            }

            if (sq > x) {

                r = m - 1;
            }
        }

        return r;
    }
};
