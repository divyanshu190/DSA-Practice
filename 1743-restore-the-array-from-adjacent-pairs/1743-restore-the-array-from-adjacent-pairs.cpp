class Solution {
public:
    void filler(unordered_map<int, vector<int>>& m, vector<vector<int>>& nums){
        for(int i = 0 ; i < nums.size(); i++){
            m[nums[i][0]].push_back(nums[i][1]);
            m[nums[i][1]].push_back(nums[i][0]);
        }
        return;
    }
    pair<int, int> end_points(unordered_map<int, vector<int>>& m){
        pair<int, int> p = {INT_MIN, INT_MIN};
        for(auto it = m.begin(); it != m.end();){
            if(it->second.size() == 1){
                if(p.second == INT_MIN) p.second = it->first;
                else p.first = it->first;
            }
            it++;
        }
        return p;
    }
    void fill(int a, vector<int>& output, unordered_map<int, vector<int>>& m, set<int>& s, int end){
        output.push_back(a);
        if(a == end){
            return;
        }
        for(int i : m[a]){
            if(s.find(i) != s.end()) continue;
            s.insert(i);
            fill(i, output, m, s, end);
        }
    }
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        // vector<vector<int>> nums = {{4,-2},{1,4},{-3,1}}; // {-2,4,1,-3}
        unordered_map<int, vector<int>> m;
        filler(m, adjacentPairs);
        pair<int, int> p;
        p = end_points(m);
        vector<int> output;
        // output.push_back(p.first);
        // output.push_back(m[p.first][0]); // output = {-2, 4}
        set<int> s;
        s.insert(p.first);
        fill(p.first, output, m, s, p.second);
        return output;
    }
};
/*

[[4,-2],[1,4],[-3,1]] -> [-2, 4, 1, -3]

[a, b], [c, a] -> b, a, c
 

[[4,-2],[1,4],[-3,1]] = 

{
{4 : -2, 1},
{-2 : 4},
{1 : 4, -3},
{-3 : 1}
}


*/