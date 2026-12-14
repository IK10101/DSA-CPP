class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // for (int i = 0; i < nums.size(); i++) {
        //     for (int j = i + 1; j < nums.size(); j++) {
        //         if (nums[i] + nums[j] == target) {
        //             return {i, j};
        //         }
        //     }
        // }
        // return {-1, -1};

        int n = nums.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            int c = target - nums[i];
            if (mpp.find(c) != mpp.end()) {
                return {mpp[c], i};
            }
            mpp[nums[i]] = i;
        }
        return {-1, -1};
    }
};