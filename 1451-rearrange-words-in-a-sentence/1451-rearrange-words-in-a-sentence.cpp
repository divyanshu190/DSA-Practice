class Solution {
public:
    string arrangeWords(string text) {
        text[0] = tolower(text[0]);
        map<int, vector<string>> m;
        int x = 0;  
        string y;
        while(x < text.size()){
            if(text[x] == ' ' && y.size() != 0){
                m[y.size()].push_back(y);
                y.clear();
            }
            if(text[x] != ' '){
                y += text[x];
            }
            x++;
        }
        if(!y.empty()){
            m[y.size()].push_back(y);
        }
        string ans;
        for(auto i : m){
            for(string s : i.second){
                if(!ans.empty()){
                    ans += ' ';
                }
                ans += s;
            }
        }
        ans[0] = toupper(ans[0]);
        return ans;
    }
};