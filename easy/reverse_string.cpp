class Solution {
public:
    void reverseString(vector<char>& s) {
        
        // start at the first index
        int left = 0;

        // start at the last index
        int right = s.size() - 1;

        // stop once the pointers meet
        while (left < right) {

            // exchange the two characters
            swap(s[left], s[right]);

            // advance left toward the center
            left++;
            
            // advance right toward the center
            right--;
        }
    }
};
