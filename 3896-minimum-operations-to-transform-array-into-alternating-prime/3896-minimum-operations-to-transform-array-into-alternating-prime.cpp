class Solution {
private:
    bool isPrime(int n) {
        if (n <= 1)
            return false;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                return false;
            }
        }

        return true;
    }

public:
    int minOperations(vector<int>& nums) {
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {

            if (i % 2 == 0) {

                while (!isPrime(nums[i])) {
                    nums[i]++;
                    cnt++;
                }

            } else {

                while (isPrime(nums[i])) {
                    nums[i]++;
                    cnt++;
                }
            }
        }
        return cnt;
    }
};