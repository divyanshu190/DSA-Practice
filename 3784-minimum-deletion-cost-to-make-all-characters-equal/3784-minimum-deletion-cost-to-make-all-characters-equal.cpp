class Solution {
public:
    long long minCost(string s, vector<int>& cost) {
        long long total = 0;
        long long maxi = 0;
        vector<long long> temp(26, 0);
        for(int i = 0 ; i < s.size(); i++){
            temp[s[i] - 'a'] += cost[i];
            total += cost[i];
        }
        for(long long i : temp){
            maxi = max(maxi, i);
        }
        return total - maxi;
    }
};