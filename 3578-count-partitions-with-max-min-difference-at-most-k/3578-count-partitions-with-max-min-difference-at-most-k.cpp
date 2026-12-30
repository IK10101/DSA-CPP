class Solution {
public:
    int countPartitions(vector<int>& nums, int k) {
         const int MOD = 1e9 + 7;
        int n = nums.size();

        vector<long long> dp(n + 1, 0);
        vector<long long> prefix(n + 1, 0);

        deque<int> mn, mx;

        dp[0] = 1;
        prefix[0] = 1;

        int left = 0;

        for (int right = 0; right < n; right++) {

            // Maintain increasing deque (minimum)
            while (!mn.empty() &&
                   nums[mn.back()] > nums[right]) {
                mn.pop_back();
            }
            mn.push_back(right);

            // Maintain decreasing deque (maximum)
            while (!mx.empty() &&
                   nums[mx.back()] < nums[right]) {
                mx.pop_back();
            }
            mx.push_back(right);

            // Shrink window if invalid
            while (nums[mx.front()] - nums[mn.front()] > k) {

                if (mn.front() == left)
                    mn.pop_front();

                if (mx.front() == left)
                    mx.pop_front();

                left++;
            }

            // Sum dp[left ... right]
            dp[right + 1] =
                (prefix[right] -
                 (left > 0 ? prefix[left - 1] : 0)
                 + MOD) % MOD;

            // Update prefix sum
            prefix[right + 1] =
                (prefix[right] + dp[right + 1]) % MOD;
        }

        return dp[n];
    }
};