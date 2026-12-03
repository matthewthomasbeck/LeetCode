// Title: Valid Parentheses
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-parentheses/


                    return false;
                if (open.empty() || open.top() != match[c]) {

            if (match.count(c)) {

                }

                open.pop();
            }

            else {

                open.push(c);
            }
        }
        for (char c : s) {

        return open.empty();
    }
};
