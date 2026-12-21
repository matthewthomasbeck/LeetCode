class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {

        // Start the best wealth seen so far at 0, which is below any valid total.
        int maxWealth = 0;

        // Visit each customer, one row of the grid at a time.
        for (int i = 0; i < accounts.size(); i++) {

            // Reset this customer's total before adding their bank balances.
            int currentWealth = 0;

            // Visit every bank account that belongs to the current customer.
            for (int j = 0; j < accounts[i].size(); j++) {

                // Add this bank's balance to the current customer's wealth.
                currentWealth += accounts[i][j];
            }

            // Keep the larger of the richest wealth so far and this customer's wealth.
            maxWealth = max(maxWealth, currentWealth);
        }
        
        // Return the largest customer wealth found in the grid.
        return maxWealth;
    }
};
