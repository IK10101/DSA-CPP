class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        // if no elements = return 0;
        // if same elements = return 0;
        if (nums.empty()) return 0;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int> sleep(n, 0);
        int res = 0;
        int end = nums[n - 1];
        int cnt = 1;
        int last = 0;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] != end) {
                end = nums[i];
                last = cnt;
            }
            sleep[i] = last;
            cnt++;
        }
        for (int i = 0; i < n; i++) {
            if (sleep[i] >= k)
                res++;
            else
                break;
        }
        return res;
    }
};