class Solution {
public:
    bool reorderedPowerOf2(int n) {
        string s = to_string(n);
        sort(s.begin(),s.end());
        for (int i=0;i<31;i++){
            int power = 1<<i;
            string a = to_string(power);
            sort(a.begin(),a.end());
            if(s==a) return true;
        }
        return false;
    }
};