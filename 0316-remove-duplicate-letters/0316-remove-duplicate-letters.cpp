class Solution {
public:
    string removeDuplicateLetters(string s) {

        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }
        vector<bool> vis(26, false);
        stack<char> st;
        for (char ch : s) {
            freq[ch - 'a']--;
            if (vis[ch - 'a'])
                continue;
            else {
                while (!st.empty() && st.top() > ch && freq[st.top() - 'a']) {

                    char top = st.top();
                    st.pop();
                    vis[top - 'a'] = false;
                }
            }
            st.push(ch);
            vis[ch - 'a'] = true;
        }
        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};