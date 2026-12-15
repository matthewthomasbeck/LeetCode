class Solution {
public:
    int lengthOfLastWord(string s) {
        
        // set i as s len
        int i = s.size() - 1;

        // while i is greater than or equal to 0 and char in s is not a space
        while (i >= 0 && s[i] == ' ') {

            // decrement
            --i;
        }

        // set looping var for len
        int len = 0;

        // while i is greater than or equal to 0 and char in s is a space
        while (i >= 0 && s[i] != ' ') {

            --i;
            ++len;
        }

        // return len
        return len;
    }
};
