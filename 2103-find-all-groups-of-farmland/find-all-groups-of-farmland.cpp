class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                queue<pair<int,int>>q;
                if(land[i][j]==1 && !vis[i][j]){
                    q.push({i,j});
                    vis[i][j] = 1;
                    int r2 = i, c2 = j;
                    while(!q.empty()){
                        auto it=q.front();
                        q.pop();
                        int a=it.first;
                        int b=it.second;
                        r2=max(r2,a);
                        c2=max(c2,b);
                        for(int k=0;k<4;k++){
                            int nr=a+dr[k];
                            int nc=b+dc[k];
                            if(nr >= 0 && nr < n && nc >= 0 && nc < m && land[nr][nc] == 1 && !vis[nr][nc]){
                                q.push({nr,nc});
                                vis[nr][nc]=1;
                            }
                        }
                    }
                    ans.push_back({i,j,r2,c2});
                }
            }
        }
        return ans;
    }
};