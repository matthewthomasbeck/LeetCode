// Title: Valid Parentheses
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-parentheses/


            if (match.count(c)) {

            }
                if (open.empty() || open.top() != match[c]) {

            else {

                    return false;
                }

                open.pop();

                open.push(c);
            }
        }

        return open.empty();
        for (char c : s) {

        stack<char> open;
