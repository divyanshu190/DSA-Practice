class Solution {
public:
    int digitsum(int n){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        auto a = nums;

        unordered_map<int,int> mp;
        long long res=0;

        for(int i=d; i<n; i++){
            mp[digitsum(a[i-d])]++;

            res+=mp[digitsum(a[i])];
        }

        return res;
    }
};

/*


0 1 2 3 4 -> 


*/