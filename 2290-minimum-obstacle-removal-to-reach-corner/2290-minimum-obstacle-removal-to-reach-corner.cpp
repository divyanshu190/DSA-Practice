class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dis(n, vector<int>(m, INT_MAX));
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
        q.push({0, {0, 0}});
        dis[0][0] = grid[0][0];
        int dx[] = {0, 0, 1, -1};
        int dy[] = {-1, 1, 0, 0};
        while(!q.empty()){
            auto [cost, pos] = q.top();
            q.pop();
            int x = pos.first;
            int y = pos.second;
            if(x == n - 1 && y == m - 1) return cost;
            for(int i = 0 ;i < 4; i++){
                int nx = x + dx[i];
                int ny = y + dy[i];
                if(nx >= 0 && nx < n && ny >= 0 && ny < m){
                    int newCost = cost + grid[nx][ny];
                    if(newCost < dis[nx][ny]){
                        dis[nx][ny] = newCost;
                        q.push({newCost, {nx, ny}});
                    }
                }
            }
        }
        return -1;
    }
};