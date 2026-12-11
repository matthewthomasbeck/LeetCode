// Title: Sqrt(x)
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/sqrt(x)/

                return m;
            }

            // if sq less than x, then reset l in the usual way
            if (sq < x) {
            
                l = m + 1;
            }

            // if sq greater than x, then reset r in the usual way
            if (sq > x) {
            
                r = m - 1;
            }
        }

        // no matter what, return some r
        return r;
    }
};
            
