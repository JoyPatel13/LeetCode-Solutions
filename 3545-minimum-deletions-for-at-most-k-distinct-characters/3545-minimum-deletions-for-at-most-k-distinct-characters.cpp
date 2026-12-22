class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int> count(26, 0);
       for(char c : s) {
        count[c - 'a']++;
       }

       vector<int> freq;
       for(int c : count){
        if(c > 0) freq.push_back(c);
       }

       int del = freq.size() - k;
       if(del <= 0) return 0;

       sort(freq.begin(), freq.end());

       int ans = 0 ;
       for(int i = 0; i < del; i++){
        ans += freq[i];
       }
       return ans;

    }
};