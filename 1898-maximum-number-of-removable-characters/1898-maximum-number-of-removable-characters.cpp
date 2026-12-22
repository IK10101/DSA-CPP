class Solution {
private:
    bool isSubseq(string& s, string& p, vector<int>& removed) {
        int n = s.size();
        int m = p.size();

        vector<bool> marked(n, false);

        for (int ind : removed) {
            marked[ind] = true;
        }

        int i = 0, j = 0;

        while (i < n && j < m) {
            if (!marked[i] && s[i] == p[j]) {
                j++;
            }
            i++;
        }

        return j == m;
    }

public:
    int maximumRemovals(string s, string p, vector<int>& removable) {
        int n = removable.size();
        int l = 0;
        int h = n;
        int ans = 0;
        while (l <= h) {
            int m = l + (h - l) / 2;
            vector<int> removed(removable.begin(), removable.begin() + m);

            if (isSubseq(s, p, removed)) {
                ans = m;
                l = m + 1;
            } else {
                h = m - 1;
            }
        }
        return ans;
    }
};