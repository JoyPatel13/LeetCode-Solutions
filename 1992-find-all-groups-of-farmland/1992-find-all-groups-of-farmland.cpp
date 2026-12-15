class Solution {
public:
    int n;
    int m ;
    void dfs(vector<vector<int>>& land, int i, int j, vector<vector<int>>& ans, int dr[], int dc[], vector<vector<int>>& visited, int& maxR, int& maxC){
        if(i >=n || j >= m || i<0 || j<0 ) return ;

        visited[i][j] = 1;
        
        maxR = max(maxR, i);
        maxC = max(maxC, j);

        for(int k = 0; k<4; k++){
            int nr = i + dr[k];
            int nc = j + dc[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && !visited[nr][nc] && land[nr][nc] ){
                dfs(land, nr, nc, ans, dr, dc, visited, maxR, maxC);
            }
        }

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();
        vector<vector<int>> ans ;
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        vector<vector<int>> visited(n, vector<int>(m, 0));
        vector<vector<int>> dp(n, vector<int>(m, -1));

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(!visited[i][j] && land[i][j] == 1){
                    int maxR = i;
                    int maxC = j;
                    dfs(land, i, j, ans, dr, dc, visited, maxR, maxC);
                    ans.push_back({i, j, maxR, maxC});
                }
            }
        }
        return ans;
    }
};