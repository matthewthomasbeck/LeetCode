// Title: Binary Search
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/binary-search/

            }

            if (nums[m] < target) {
                
                l = m + 1;
                return m;

            m = l + (r - l) / 2;

            if (nums[m] == target) {
            }

            if (nums[m] > target) {
                
                r = m - 1;
            }
        }

        return -1;
    }
};
