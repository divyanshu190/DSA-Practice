class Solution {
public:
    int reverse_function(int num){
        if(num == 0) return 0;
        while(num % 10 == 0){
            num /= 10;
        }
        int rev = 0;
        while(num){
            int last = num % 10;
            rev = rev * 10 + last;
            num /= 10;
        }
        return rev;
    }
    int minMirrorPairDistance(vector<int>& nums) {
        int ans = INT_MAX;
        unordered_map<int, int> m; //num[j], j
        for(int i = 0 ;i < nums.size(); i++){
            int curr_reverse = reverse_function(nums[i]);
            if(m.find(nums[i]) != m.end()){
                ans = min(ans, i - m[nums[i]]);
            }
            m[curr_reverse] = i;
        }
        return ans == INT_MAX ? -1 : ans;
    }
};