class Solution {
public:
    bool isValid(string s) {

        // build a map to track specific chars
        unordered_map<char, char> match = {

            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        // track if a bracket is open or not
        stack<char> open;

        // for ever char c in string s
        for (char c : s) {

            if (match.count(c)) { // if the char c in the map is a key i.e. closing

                // if char c is a closer with no opener OR there is a lone opener
                if (open.empty() || open.top() != match[c]) {
                    return false;
                }
                open.pop(); // remove opener the closer just matched

            } else { // if the char c in the map is not a key i.e. opening
                open.push(c);
            }
        }

        return open.empty();
    }
};
