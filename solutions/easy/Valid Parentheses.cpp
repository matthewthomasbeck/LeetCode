// Title: Valid Parentheses
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/valid-parentheses/

class Solution {
public:
    bool isValid(string s) {

        unordered_map<char, char> match = {{')','('},{'}','{'},{']','['}};
        stack<char> open;

        for (char c : s) {if (match.count(c)) {if (open.empty() || open.top() != match[c]) {return false;} open.pop();} else {open.push(c);}}
    }

        return open.empty();
};
