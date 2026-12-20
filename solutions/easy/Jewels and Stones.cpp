// Title: Jewels and Stones
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/jewels-and-stones/

        std::unordered_set<char> jewelSet;

        for (char jewel : jewels) {
            jewelSet.insert(jewel);
        }

        for (char stone : stones) {

            if (jewelSet.count(stone)) {
                ++count;
            }
        }

        return count;
    }
    int numJewelsInStones(string jewels, string stones) {

        int count = 0;
public:
class Solution {
