class Solution {
public:
    int prefixConnected(vector<string>& words, int k) {
        unordered_map<string, int> m;
        for(int i = 0; i < words.size(); i++){
            if(words[i].size() < k) continue;
            string s = words[i].substr(0, k);
            m[s]++;
        }
        int ans = 0;
        for(auto it = m.begin() ; it != m.end();){
            if(it->second >= 2) ans++;
            it++;
        }
        return ans;
    }
};