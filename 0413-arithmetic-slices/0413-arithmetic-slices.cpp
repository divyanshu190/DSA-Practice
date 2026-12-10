class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 0);
        for(int i = 2; i < nums.size(); i++){
            if(nums[i-2]-nums[i-1] == nums[i-1]-nums[i]){
                dp[i] = dp[i-1] + 1;
            }
        }
        int ans = 0;
        for(int i : dp){
            ans += i;
        }
        return ans;
    }
};