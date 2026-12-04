class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<string> ans;
        // what we need that all the char should be present in all these words -> for this one thing we can do is this that 
        for(int j : words[0]){
            bool temp = true;
            for(int i = 1; i < words.size(); i++){
                if(words[i].find(j) == string::npos){
                    temp = false;
                    break;
                }
                else words[i].erase(words[i].find(j), 1);
            }
            if(temp) ans.push_back(string(1, j));
        }
        return ans;
    }
};