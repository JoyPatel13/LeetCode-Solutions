class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        for(int i = 0; i < bulbs.size(); i++){
            mpp[bulbs[i]]++;
        }

        vector<int>ans ;
        for(const auto& [bulb, count] : mpp){
            if(count %2 != 0){
                ans.push_back(bulb);
            }
        }
        sort(ans.begin(), ans.end());

        return ans;
    }
};