class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        int n = nums.size();

        vector<pair<int, int>> items(n);
        for (int i = 0; i < n; i++) {
            items[i] = {nums[i], cost[i]};
        }
        sort(items.begin(), items.end());

        auto getCost = [&](long long target){
            long long total = 0;
            for(int i = 0; i<n; i++){
                total += llabs((long long)items[i].first - target) * items[i].second;
            }
            return total;
        };

        int l = items[0].first, r = items[n-1].first;
        long long ans = getCost(l);

        while(l < r){
            int mid = l + (r - l)/2;
            long long c1 = getCost(mid);
            long long c2 = getCost(mid + 1);

            ans = min(c1 , c2);
            if(c1 < c2){
                r = mid;
            }
            else {
                l = mid +1;
            }
        }
        return ans;

    }
};