class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(auto it:s){
            mp[it]++;
        }
        if(mp.size()<=k) return 0;
        int cnt=0;
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto it:mp){
            pq.push(it.second);
        }
        while(k<mp.size()){
            cnt+=pq.top();
            pq.pop();
            k++;
        }
        return cnt;
    }
};