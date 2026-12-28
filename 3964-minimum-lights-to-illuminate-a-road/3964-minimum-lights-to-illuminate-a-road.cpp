class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> temp(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;
            int a = max(0, i - lights[i]);
            temp[a]++;
            int b = min(n - 1, i + lights[i]);
            temp[b + 1]--;
        }
        int ans = 0;
        int curr = 0;
        for(int i = 0; i < n; i++){
            curr += temp[i];
            if(curr == 0){
                ans++;
                if(i + 1 < n) curr += temp[i+1];
                if(i + 2 < n) curr += temp[i+2];
                i += 2;
            }
        }
        return ans;
    }
};