// Title: Valid Parentheses
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-parentheses/


                    return false;
                }

                open.pop();
            }

            else {

                open.push(c);
            }
        }

        return open.empty();
    }
};
