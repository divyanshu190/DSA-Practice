class Solution {
public:
    int maxSum(vector<int>& nums1, vector<int>& nums2) {
        const long long nig = 1e9 + 7;
        long long sum1 = 0, sum2 = 0, ans = 0;
        int left = 0, right = 0;
        while(left < nums1.size() && right < nums2.size()){
            // set both pointer to same value
            if(nums1[left] < nums2[right]){
                sum1 += nums1[left];
                left++;
            }
            else if(nums1[left] > nums2[right]){
                sum2 += nums2[right++];
            }
            else{
                ans = (ans + max(sum1, sum2) + nums1[left]) % nig;
                sum1 = 0;
                sum2 = 0;
                left++;
                right++;
            }
        }
        while(left < nums1.size()){
            sum1 += nums1[left++];
        }
        while(right < nums2.size()){
            sum2 += nums2[right++];
        }
        ans = (ans + max(sum1, sum2)) % nig;
        return ans;
    }
};