class Solution {
public:
    vector<string> ans;
    void solve(string& s, int i, int parts, string ip) {
        if (parts == 4) {
            if (i == s.size()) {
                ip.pop_back();
                ans.push_back(ip);
            }
            return;
        }

        for (int len = 1; len <= 3; len++) {
            if (i + len > s.size())
                break;

            string t = s.substr(i, len);

            if (len > 1 && t[0] == '0')
                break;
            if (stoi(t) > 255)
                break;

            solve(s, i + len, parts + 1, ip + t + ".");
        }
    }

        
        vector<string> restoreIpAddresses(string s) {
            if (s.size() < 4 || s.size() > 12)
                return {};
                ans.clear();
            solve(s, 0, 0, "");
            return ans;
        }
    };