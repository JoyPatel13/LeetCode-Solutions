class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l = 0;
        for(const string& word : words){
            for(char c : word){
                if(c != s[l] || l>=s.size()){
                    return false;
                }
                l++;
            }
            if(l == s.size()){
                return true;
            }
        }
        return false;
    }
};