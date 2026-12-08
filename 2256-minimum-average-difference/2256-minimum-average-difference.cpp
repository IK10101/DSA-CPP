class Solution {
    // private:
    //     int Avg1(vector<int>& nums, int i) {
    //         long long sum = accumulate(nums.begin(), nums.begin() + i + 1,
    //         0LL); return sum / (i + 1);
    //     }
    //     int Avg2(vector<int>& nums, int i) {
    //         int n = nums.size();
    //         int cnt = n - i - 1;

    //         if (cnt == 0)
    //             return 0;

    //         long long sum = accumulate(nums.begin() + i + 1, nums.end(),
    //         0LL); return sum / cnt;
    //     }

public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        long long totsum = accumulate(nums.begin(), nums.end(), 0ll);
        long long lsum = 0;
        long long mindiff = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            lsum += nums[i];
            long long Avg1 = lsum / (i + 1);
            long long rsum = totsum - lsum;
            long long Avg2 = i == n - 1 ? 0 : rsum / (n - i - 1);
            long long diff = abs(Avg1 - Avg2);

            if (diff < mindiff) {
                mindiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};