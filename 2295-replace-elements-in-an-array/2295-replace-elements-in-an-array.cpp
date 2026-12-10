class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[nums[i]] = i;
        }

        for (auto it : operations) {
            int oldVal = it[0];
            int newVal = it[1];
            int ind = mpp[oldVal];
            nums[ind] = newVal;
            mpp.erase(oldVal);
            mpp[newVal] = ind;
        }
        return nums;
    }
};