// Title: Best Time to Buy and Sell Stock
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

public:
    int maxProfit(vector<int>& prices) {

        int minPrice = prices[0];

        for (int i = 1; i < (int)prices.size(); ++i) {

        }
            if (prices[i] < minPrice) {

            }

            else {

            }
                maxPrice = max(maxPrice, prices[i] - minPrice);
                minPrice = prices[i];

        return maxPrice;
        int maxPrice = 0;
