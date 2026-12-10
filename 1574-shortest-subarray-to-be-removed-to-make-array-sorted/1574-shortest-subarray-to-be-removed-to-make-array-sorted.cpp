class Solution {
public:
    bool is_sorted(int a, int b, vector<int>& nums){
        for(int i = a; i + 1< b; i++){
            if(nums[i] > nums[i + 1]) return false;
        }
        return true;
    }
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int left = 0, right = 0;
        while(left + 1 < arr.size() && arr[left] <= arr[left + 1]){
            left++;
        }
        if(left == arr.size() - 1) return 0;
        right = arr.size() - 1;
        while(right > 0 && arr[right-1] <= arr[right]){
            right--;
        } // this will give us the right pointer now we need to match this end points of this window of l & r
        int ans = min((int)arr.size() - left - 1, right);
        int l = 0, r = right;
        while(l <= left && r < arr.size()){
            if(arr[l] <= arr[r]){
                ans = min(ans, r - l - 1);
                l++;
            }
            else r++;
        }
        return ans;
    }
};
/*



so the cases are these:

sorted | unsorted | sorted
sorted | unosrted
unsorted | sorted


*/