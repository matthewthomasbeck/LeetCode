class Solution {
public:
    string removeOuterParentheses(string s) {
        
        // Build the answer here, without the outer parentheses of each primitive.
        string result;

        // Nesting depth. 0 means we are between primitives.
        int depth = 0;

        // Walk every character of s from left to right.
        for (char c : s) {

            // Opening parenthesis: it may raise the nesting depth.
            if (c == '(') {

                // If we are already inside a primitive, this '(' is inner.
                if (depth > 0) {

                    // Keep inner opening parentheses in the answer.
                    result += c;
                }
                
                // This '(' starts or deepens a primitive, so depth grows.
                depth++;

            } else {

                // The character is a closing parenthesis ')'.
                // A ')' closes one level, so depth drops before we decide.
                depth--;

                // If depth is still positive, this ')' did not close a primitive.
                if (depth > 0) {

                    // Keep inner closing parentheses in the answer.
                    result += c;
                }
            }
        }

        // Return s with every primitive's outer pair removed.
        return result;
    }
};
