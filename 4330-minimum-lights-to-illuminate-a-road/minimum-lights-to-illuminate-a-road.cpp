class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        int bulb=0;
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int L=max(0,i-lights[i]);
                int R=min(n-1,i+lights[i]);
                diff[L]++;
                diff[R+1]--;
            }
        }
        int lit=0,dark=0;
        for(int i=0;i<n;i++){
            lit+=diff[i];
            if(lit==0) dark++;
            else{
                bulb+=(dark+2)/3;
                dark=0;
            }
        }
        bulb+=(dark+2)/3;
        return bulb;
    }
};