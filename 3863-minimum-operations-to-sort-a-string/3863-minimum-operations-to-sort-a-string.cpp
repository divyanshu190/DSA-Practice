class Solution {
public:
    int minOperations(string s) {
        if(is_sorted(s.begin(), s.end())) return 0;
        if(s.size() <= 2) return -1;
        char mini = s[0];
        char maxi = s[0];
        for(char i : s){
            mini = min(mini, i);
            maxi = max(maxi, i);
        }
        if(s[0] == mini || s[s.length() - 1] == maxi) return 1;
        for(int i = 1; i < s.size() - 1; i++){
            if(s[i] == mini || s[i] == maxi) return 2;
        }
        return 3;
    }
};