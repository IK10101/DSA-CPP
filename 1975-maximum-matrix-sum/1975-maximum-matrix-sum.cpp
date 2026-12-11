class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long sum = 0;
        long long neg = 0;
        long long mini = INT_MAX;
        for (auto a : matrix) {
            for (int x : a) {
                sum += abs(x);
                if (x < 0)
                    neg++;
                mini = min(mini, (long long)abs(x));
            }
        }
        if (neg % 2 == 1)
            sum -= 2ll * mini;
        return sum;
    }
};