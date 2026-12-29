class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {
        unordered_map<string, int> m;
        for (string i : bannedWords)
            m[i]++;
        int count = 0;
        for (string i : message) {
            if (m.find(i) != m.end()) {
                count++;
            }
        }
        return count > 1;
    }
};