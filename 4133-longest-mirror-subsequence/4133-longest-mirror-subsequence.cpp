class Solution {
    // private:
    //     int solve(int i, int j, int diff, vector<int>& nums,
    //               vector<vector<unordered_map<int, int>>>& dp) {
    //         // basecase 1 - no elements
    //         if (i > j) {
    //             return diff == 0 ? 0 : INT_MIN;
    //         }
    //         // basecase 2 - 1 element
    //         if (i == j) {
    //             return diff == 0 ? 1 : INT_MIN;
    //         }
    //         auto it = dp[i][j].find(diff);
    //         if (it != dp[i][j].end())
    //             return it->second;

    //         int c1 = solve(i + 1, j, diff, nums, dp);
    //         int c2 = solve(i, j - 1, diff, nums, dp);
    //         int c3 = 2 + solve(i + 1, j - 1, diff + nums[i] - nums[j], nums,
    //         dp);

    //         int ans = dp[i][j][diff] = max({c1, c2, c3});
    //         return ans < 0 ? INT_MIN : ans;
    //     }

public:
    int longestMirrorSubsequence(vector<int>& nums) {
        // int n = nums.size();
        // vector<vector<unordered_map<int, int>>> dp(
        //     n, vector<unordered_map<int, int>>(n));
        // int ans = solve(0, n - 1, 0, nums, dp);
        // return ans < 0 ? 0 : ans;
        int n = nums.size();
        if (n == 0)
            return 0;

        const int NEG = -1e9;
        int mx = *max_element(nums.begin(), nums.end());
        int mn = *min_element(nums.begin(), nums.end());
        int R = mx - mn;

        // |diff| can never exceed (n/2) * R
        int B = (n / 2) * R;
        int W = 2 * B + 1; // diff index = diff + B

        vector<vector<int>> p2(n + 1, vector<int>(W, NEG));  // len - 2
        vector<vector<int>> p1(n + 1, vector<int>(W, NEG));  // len - 1
        vector<vector<int>> cur(n + 1, vector<int>(W, NEG)); // len

        // len = 0 (empty window)
        for (int i = 0; i <= n; i++)
            p2[i][B] = 0;

        // len = 1 (single middle element)
        for (int i = 0; i < n; i++)
            p1[i][B] = 1;

        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len <= n; i++) {
                int j = i + len - 1;
                int delta = nums[i] - nums[j];
                int* c = cur[i].data();
                const int* s1 = p1[i + 1].data(); // skip left
                const int* s2 = p1[i].data();     // skip right
                const int* s3 = p2[i + 1].data(); // take both

                for (int d = 0; d < W; d++) {
                    int best = max(s1[d], s2[d]);
                    int nd = d + delta;
                    if (nd >= 0 && nd < W && s3[nd] >= 0)
                        best = max(best, 2 + s3[nd]);
                    c[d] = best < 0 ? NEG : best;
                }
            }
            swap(p2, p1);
            swap(p1, cur);
        }

        int ans = p1[0][B];
        return ans < 0 ? 0 : ans;
    }
};