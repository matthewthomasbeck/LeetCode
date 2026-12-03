class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        // check if empty
        if (strs.empty()) {

            return "";
        }

        // loop through strs list
        for (int i = 0; i < strs[0].size(); ++i) {

            // format is so: strs[first row][ith column]
            char c = strs[0][i];

            // loop through length of every string
            for (int j = 1; j < strs.size(); ++j) {

                if (i == (int)strs[j].size() || strs[j][i] != c) {

                    return strs[0].substr(0, i);
                }
            }
        }

        // return nothing
        return strs[0];
    }
};
