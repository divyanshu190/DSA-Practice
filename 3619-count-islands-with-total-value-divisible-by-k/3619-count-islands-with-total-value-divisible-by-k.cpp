class Solution {
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int ans = 0;
        int n = grid.size();
        int m = grid[0].size();
        int x[4] = {0, 0, 1, -1};
        int y[4] = {-1, 1, 0, 0};
        for(int i = 0 ; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 0) continue;
                queue<pair<int, int>> q;
                long long sum = 0;
                sum += grid[i][j];
                q.push({i, j});
                grid[i][j] = 0;
                while(!q.empty()){
                    pair<int, int> p = q.front();
                    int a = p.first;
                    int b = p.second;
                    q.pop();
                    for(int k = 0; k < 4; k++){
                        int new_a = a + x[k];
                        int new_b = b + y[k];
                        if(new_a < 0 || new_a >= n || new_b < 0 || new_b >= m || grid[new_a][new_b] == 0){
                            continue;
                        }
                        sum += grid[new_a][new_b];
                        q.push({new_a, new_b});
                        grid[new_a][new_b] = 0;
                    }
                }
                if(sum % k == 0) ans++;
            }
        }
        return ans;
    }
};