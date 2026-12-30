class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {

        sort(coins.begin(), coins.end());
        int lenCoins = coins.size();
        vector<long long> pref(lenCoins + 1, 0);

        for (int i = 0; i < lenCoins; i++) {

            long long lenSeg = (long long)coins[i][1] - coins[i][0] + 1;
            pref[i + 1] = pref[i] + lenSeg * coins[i][2];
        }

        long long answer = 0;
        int left = 0;

        for (int right = 0; right < lenCoins; ++right) {

            long long windowEnd = coins[right][1];
            long long windowStart = windowEnd - k + 1;

            while (left <= right && coins[left][1] < windowStart) {

                ++left;

            }

            long long currentSum = 0;
            long long from = max(windowStart, (long long)coins[left][0]);
            long long to = coins[left][1];
            currentSum += (to - from + 1) * (long long)coins[left][2];

            if (left + 1 <= right) {

                currentSum += pref[right + 1] - pref[left + 1];
            }

            answer = max(answer, currentSum);
        }

        int right = 0;

        for (left = 0; left < lenCoins; ++left) {

            long long windowStart = coins[left][0];
            long long windowEnd = windowStart + k - 1;

            while (right + 1 < lenCoins && coins[right + 1][0] <= windowEnd) {

                ++right;
            }

            long long currentSum = 0;
            long long from = coins[right][0];
            long long to = min(windowEnd, (long long)coins[right][1]);
            currentSum += (to - from + 1) * (long long)coins[right][2];

            if (left <= right - 1) {

                currentSum += pref[right] - pref[left];
            }

            answer = max(answer, currentSum);
        }

        return answer;
    }
};
