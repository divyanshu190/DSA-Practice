class Solution {
public:
    int numberOfGoodSubarraySplits(vector<int>& nums) {
        const long long nig = 1e9 + 7;
        long long ans = 1;
        int j = -1;
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] == 1){
                if(j != -1){
                    ans = (ans * (i - j)) % nig;
                }
                j = i;
            }
        }
        return j == -1 ? 0 : ans;
    }
};
/*

binary array -> 1/0

if their are all zero then we can do nothing 

*/