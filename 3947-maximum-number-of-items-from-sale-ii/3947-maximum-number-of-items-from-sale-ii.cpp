class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        int minPrice = INT_MAX;

        vector<int> freq(n + 1, 0);

        for (auto& it : items) {
            freq[it[0]]++;
            minPrice = min(minPrice, it[1]);
        }

        vector<int> cnt(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            cnt[i] = freq[i];

            for (int j = 2 * i; j <= n; j += i) {
                cnt[i] += freq[j];
            }

            cnt[i]--;
        }

        vector<pair<int, int>> candidates;

        for (auto& it : items) {
            int factor = it[0];
            int price = it[1];

            if (cnt[factor] > 0 && price < 2 * minPrice) {
                candidates.push_back({price, cnt[factor]});
            }
        }

        sort(candidates.begin(), candidates.end());

        long long ans = 0;
        long long remaining = budget;

        for (auto& [price, gain] : candidates) {
            long long take = min((long long)gain, remaining / price);

            ans += 2 * take;
            remaining -= take * price;
        }

        ans += remaining / minPrice;

        return ans;
    }
};