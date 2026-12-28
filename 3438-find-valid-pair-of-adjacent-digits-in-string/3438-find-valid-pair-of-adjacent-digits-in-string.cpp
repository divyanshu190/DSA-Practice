class Solution {
public:
    string findValidPair(string s) {
        vector<int> v(10, 0);
        for(char i : s){
            v[i - '0']++;
        }
        string ans;
        for(int i = 0; i < s.size() - 1; i++){
            if(s[i] == s[i+1]) continue;
            if((v[s[i] - '0'] == s[i] - '0') && (v[s[i + 1] - '0'] == s[i + 1] - '0')){ ans += s[i]; ans += s[i+1]; break;}
        }
        return ans;
    }
};