class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        
        // Create an empty set that will hold each jewel type.
        std::unordered_set<char> jewelSet;

        // Walk through every character in the jewels string.
        for (char jewel : jewels) {

            // Insert this jewel type into the set.
            jewelSet.insert(jewel);
        }

        // Start the jewel count at zero.
        int count = 0;

        // Walk through every stone you have.
        for (char stone : stones) {

            // Check whether this stone type is in the jewel set.
            if (jewelSet.count(stone)) {

                // This stone is a jewel, so add one to the count.
                count++;
            }
        }
        
        // Return the total number of stones that are jewels.
        return count;
    }
};
