class Solution {
public:
    // DFS:->
    // int solve(vector<int>& nums, int target, int index, int sum){
    //     if(index == nums.size()){
    //         return sum == target ? 1 : 0;
    //     }
    //     return solve(nums, target, index + 1, sum - nums[index]) + solve(nums, target, index + 1, sum + nums[index]);
    // }
    // int final  // return solve(nums, target, 0, 0); 
    
    // memoization:->
    // int solve(vector<int>& nums, int target, int index, int sum, vector<vector<int>>& dp, int offset){
    //     if(index == nums.size()){
    //         return sum == target ? 1 : 0;
    //     }
    //     if(dp[index][sum + offset] != -1) return dp[index][sum + offset];
    //     int pos = solve(nums, target, index + 1, sum + nums[index], dp, offset);
    //     int neg = solve(nums, target, index + 1, sum - nums[index], dp, offset);
    //     return dp[index][sum + offset] = pos + neg;
    // }
    //int sum = 0;
        // for(int i : nums) sum += i;
        // vector<vector<int>> dp(nums.size(), vector<int>(2 * sum + 1, -1));
        // return solve(nums, target, 0, 0, dp, sum);

    //space optimization
    int findTargetSumWays(vector<int>& nums, int target) {
        int offset = 0;
        for(int i : nums) offset += i;
        if(offset < abs(target)) return 0;
        vector<int> dp(2 * offset + 1, 0);
        dp[offset] = 1;
        for(int num : nums){
            vector<int> next(2 * offset + 1, 0);
            for(int i = -offset; i <= offset; i++){
                if(dp[i + offset] == 0) continue;
                next[i + num + offset] += dp[i + offset];
                next[i - num + offset] += dp[i + offset];
            }
            dp = next;
        }
        return dp[target + offset];
    }
};
/*

for dfs we need this two things first is curr index and other is this curr sum

now memoization -> as our state depends on index and curr sum then we will make a dp that will have these dimensions 1 : index, 2 : sum
*/