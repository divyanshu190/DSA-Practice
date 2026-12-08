class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int mini = INT_MAX;
        unordered_map<int, vector<int>> m;
        if(nums.size() < 3) return -1;
        for(int i = 0 ; i < nums.size(); i++) m[nums[i]].push_back(i);
        for(auto it = m.begin(); it != m.end();){
            if(it->second.size() < 3){
                it = m.erase(it);
            }
            else{
                sort(it->second.begin(), it->second.end());
                for(int j = 0 ; j + 2 < it->second.size(); j++){
                    mini = min(mini, it->second[j + 2] - it->second[j]);
                }
                it++;
            }
        }
        return mini == INT_MAX ? -1 : 2 * mini;
    }
};

/*

1 4 6 -> 3 + 2 + 5 = 10 -> 2 * (max - min) -> we need to minimize this 

*/