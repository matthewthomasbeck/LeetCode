// Title: Best Time to Buy and Sell Stock
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

    int maxProfit(vector<int>& prices) {

        int minPrice = prices[0];
        int maxPrice = 0;

        for (int i = 0; i < prices.size(); ++i) {

        }
            if (prices[i] < minPrice) {


            }
                minPrice = prices[i];

            else {

            }
                maxPrice = max(maxPrice, prices[i] - minPrice);
        return maxPrice;
    }
};
