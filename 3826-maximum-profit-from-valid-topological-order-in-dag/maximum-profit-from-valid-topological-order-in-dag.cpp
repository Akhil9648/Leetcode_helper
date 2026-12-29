class Solution {
public:
    int memo[1<<22];
    int solve(int mask,int n,vector<int>& score,unordered_map<int,vector<int>>& mp,vector<int>& indeg){
        if(mask==(1<<n)-1) return 0;
        int pos=__builtin_popcount(mask)+1;
        int best=0;
        if(memo[mask]!=-1) return memo[mask];
        for(int i=0;i<n;i++){
            if(mask & (1<<i)) continue;
            if(indeg[i]!=0) continue;
            for(auto it:mp[i]) indeg[it]--;
            best=max(best,score[i]*pos+solve(mask|(1<<i),n,score,mp,indeg));
            for(auto it:mp[i]) indeg[it]++;
        }
        return memo[mask]=best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,vector<int>>mp;
        vector<int>indeg(n,0);
        for(auto it:edges){
            mp[it[0]].push_back(it[1]);
            indeg[it[1]]++;
        }
        memset(memo, -1, (1 << n) * sizeof(int));
        return solve(0,n,score,mp,indeg);
    }
};