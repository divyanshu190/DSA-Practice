class Solution {
public:
    bool isReachableAtTime(int sx, int sy, int fx, int fy, int t) {
        int dx = abs(sx - fx);
        int dy = abs(sy - fy);
        if(sx == fx && sy == fy && t == 1) return false;
        if(t >= max(dx, dy)) return true;
        return false;
    }
};