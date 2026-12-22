class Solution {
public:
    int countLatticePoints(vector<vector<int>>& circles) {
        set<pair<int, int>> m;
        for(int i = 0; i<circles.size();i++) {
            int x = circles[i][0];
            int y = circles[i][1];
            int r = circles[i][2];
            for(int j = x-r; j<=x+r;j++) {
                for(int k =y-r; k <= y+r; k++) {
                    if((j - x)*(j - x) + (k - y)*(k - y) <= r*r) {
                        m.insert({j, k});
                    }
                }
            }
        }

        return m.size();
    }
};