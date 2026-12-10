class Solution {
public:
    int dfs(int i, vector<vector<int>>& nums, vector<int>& vis){
        vis[i] = 1;
        int count = 1;
        for(int j = 0 ; j < nums.size(); j++){
            if(vis[j]) continue;
            long long dx = nums[i][0] - nums[j][0];
            long long dy = nums[i][1] - nums[j][1];
            long long r = nums[i][2];
            if(dx * dx + dy * dy <= r * r){
                count += dfs(j, nums, vis);
            }
        }
        return count;
    }
    int maximumDetonation(vector<vector<int>>& bombs) {
        int ans = 0;
        int n = bombs.size();
        for(int i = 0 ; i < n; i++){
            vector<int> vis(n, 0);
            int count = dfs(i, bombs, vis);
            ans = max(ans, count);
        }
        return ans;
    }
};