class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        vector<int> q(nums.size(), -1);
        int prev = 1;
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] == x){
                q[i] = prev;
                prev++;
            }
        }
        unordered_map<int, int> m;
        for(int i = 0; i < q.size(); i++){
            if(q[i] != -1){
                m[q[i]] = i;
            }
        }
        vector<int> ans(queries.size(), -1);
        for(int i = 0; i < queries.size(); i++){
            if(m.find(queries[i]) != m.end()){
                ans[i] = m[queries[i]];
            }
        }
        return ans;
    }
};