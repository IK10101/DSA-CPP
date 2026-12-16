class Solution {
private:
    long long solve(int i, int j, vector<int>& a, vector<int>& b,
                    vector<vector<long long>>& dp) {
        if (j == 4)
            return 0;
        if (i == b.size())
            return LLONG_MIN;
        if (dp[i][j] != LLONG_MIN)
            return dp[i][j];
        long long skip = solve(i + 1, j, a, b, dp);
        long long take = LLONG_MIN;
        long long next = solve(i + 1, j + 1, a, b, dp);
        if (next != LLONG_MIN) {
            take = 1ll * a[j] * b[i] + next;
        }
        return dp[i][j] = max(skip, take);
    }

public:
    long long maxScore(vector<int>& a, vector<int>& b) {
        vector<vector<long long>> dp(b.size(), vector<long long>(4, LLONG_MIN));
        return solve(0, 0, a, b, dp);
    }
};