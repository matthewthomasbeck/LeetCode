// Title: Best Time to Buy and Sell Stock
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

        for (int i = 0; i < prices.size(); ++i) {

        }
            if (prices[i] < minPrice) { // check if current min is less than current index


            }
                minPrice = prices[i];

            else { // if not new min, see if new max

            }
                maxPrice = max(maxPrice, prices[i] - minPrice);

        int maxPrice = 0;
        int minPrice = prices[0];

    int maxProfit(vector<int>& prices) {
class Solution {
public:
