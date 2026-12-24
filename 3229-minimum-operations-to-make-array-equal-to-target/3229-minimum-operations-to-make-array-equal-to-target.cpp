class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        long long ans = 0;
        long long preneg = 0;
        long long prepos = 0;

        for (int i = 0; i < nums.size(); i++) {
            long long diff = (long long)target[i] - nums[i];
            long long neg = max(0ll, -diff);
            long long pos = max(0ll, diff);
            ans += max(0ll, pos - prepos);
            ans += max(0ll, neg - preneg);
            prepos = pos;
            preneg = neg;
        }
        return ans;
    }
};