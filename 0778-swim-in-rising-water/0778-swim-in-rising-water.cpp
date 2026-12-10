class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
        vector<vector<int>> dis(n, vector<int>(n, INT_MAX));
        dis[0][0] = grid[0][0];
        q.push({grid[0][0], {0, 0}});
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        while(!q.empty()){
            auto [time, pos] = q.top();
            q.pop();
            int x = pos.first;
            int y = pos.second;
            if(x == n - 1 && y == n - 1){
                return time;
            }
            if(time > dis[x][y]) continue;
            for(int k = 0; k < 4; k++){
                int nx = x + dx[k];
                int ny = y + dy[k];
                if(nx >= 0 && nx < n && ny >= 0 && ny < n){
                    int newTime = max(time, grid[nx][ny]);
                    if(newTime < dis[nx][ny]){
                        dis[nx][ny] = newTime;
                        q.push({newTime, {nx, ny}});
                    }
                }
            }
        }
        return -1;
    }
};