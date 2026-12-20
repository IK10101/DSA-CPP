class Solution {
private:
    vector<int> FindPSE(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            int curr = nums[i];
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            ans[i] = !st.empty() ? st.top() : -1;
            st.push(i);
        }
        return ans;
    }

private:
    vector<int> FindNSE(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            int curr = nums[i];
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            ans[i] = !st.empty() ? st.top() : n;
            st.push(i);
        }
        return ans;
    }

private:
    vector<int> FindPGE(vector<int>& nums) {
        int n = nums.size();
        vector<int> pge(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            if (st.empty()) {
                pge[i] = -1;
            } else {
                pge[i] = st.top();
            }
            st.push(i);
        }
        return pge;
    }

private:
    vector<int> FindNGE(vector<int>& nums) {
        int n = nums.size();
        vector<int> nge(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if (st.empty()) {
                nge[i] = n;
            } else {
                nge[i] = st.top();
            }
            st.push(i);
        }
        return nge;
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        vector<int> PSE = FindPSE(nums);
        vector<int> NSE = FindNSE(nums);
        vector<int> PGE = FindPGE(nums);
        vector<int> NGE = FindNGE(nums);
        long long sum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            long long minCount = 1ll * (i - PSE[i]) * (NSE[i] - i);
            long long maxCount = 1ll * (i - PGE[i]) * (NGE[i] - i);
            long long minContributions = 1ll * minCount * nums[i];
            long long maxContributions = 1ll * maxCount * nums[i];
            sum += (maxContributions - minContributions);
        }
        return sum;
    }
};