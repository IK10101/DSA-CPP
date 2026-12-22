class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> counts(26);
        for (char ch : s) {
            counts[ch - 'a']++;
        }
        sort(counts.begin(), counts.end());
        return accumulate(counts.begin(), counts.end() - k, 0);
    }
};