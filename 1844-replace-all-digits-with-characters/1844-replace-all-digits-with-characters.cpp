class Solution {
public:
    char shift(char ch, int x){
        return char(ch + x);
    }
    string replaceDigits(string s) {
        string ans = "";
        ans+= s[0];
        for(int i = 1; i < s.size(); i++){
            if(i % 2 != 0){
                int dig = s[i] - '0';
                ans += shift(s[i-1], dig);
            }
            else if(i % 2 == 0){
                ans += s[i];
            }
        }
        return ans;
    }
};