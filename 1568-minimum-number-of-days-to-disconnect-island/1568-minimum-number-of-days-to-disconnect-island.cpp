class Solution {
public:
    int m, n;
    void dfs(vector<vector<int>>& grid, int i, int j, vector<vector<int>>& vis){
        if(i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0 || vis[i][j]){
            return;
        }
        vis[i][j] = 1;
        dfs(grid, i + 1, j, vis);
        dfs(grid, i - 1, j, vis);
        dfs(grid, i, j + 1, vis);
        dfs(grid, i, j - 1, vis);
    }
    int count_island(vector<vector<int>>& grid){
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i = 0; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    ans++;
                    dfs(grid, i, j, vis);
                }
            }
        }
        return ans;
    }
    int minDays(vector<vector<int>>& grid) {
        n = grid.size(); 
        m = grid[0].size();
        if(count_island(grid) != 1) return 0;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(grid[i][j] == 1){
                    grid[i][j] = 0;
                    if(count_island(grid) != 1) return 1;
                    grid[i][j] = 1;
                }
            }
        }
        return 2;
    }
};
/*

we just need to make corner if a island disconnect from it's main island and for this what do we ahve to do is this->

*/