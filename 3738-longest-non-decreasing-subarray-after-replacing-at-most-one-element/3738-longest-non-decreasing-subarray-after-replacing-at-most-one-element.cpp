class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 1);
        vector<int> suffix(n, 1);
        int InitialMax = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                prefix[i] = prefix[i-1]+ 1;
                InitialMax = max(InitialMax, prefix[i]);
                
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                suffix[i] = suffix[i+1] +1 ;
                InitialMax = max(InitialMax, suffix[i]);
            }
        }

        int ans=  InitialMax;
        for(int i =0; i<n; i++){
            if(i > 0){
                ans = max(ans, prefix[i-1] + 1);
            }
            if(i+ 1 < n){
                ans = max(ans, suffix[i+1] + 1);
            }

            if(i>0 && i+1 < n && nums[i-1] <= nums[i+1]){
                ans = max(ans, prefix[i-1] + 1 + suffix[i+1]);
            }
        }
        return ans;
    }
};