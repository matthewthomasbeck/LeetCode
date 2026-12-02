class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int minPrice = prices[0]; // preinitialize current lowest as first index
        int maxPrice = 0;

        // loop len of prices, starting at index 1 as the first value is already seen as
        // 'lowest'
        for (int i = 1; i < prices.size(); ++i) {

            // if current prices value lower than lowest seen
            if (prices[i] < minPrice) {

                // set current prices value as lowest seen
                minPrice = prices[i];
            }

            // if current prices value not lower
            else {

                // see if current prices value is the best price we can get
                maxPrice = max(maxPrice, prices[i] - minPrice);
            }
        }

        // return max price index
        return maxPrice;
    }
};
