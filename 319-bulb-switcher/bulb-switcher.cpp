class Solution {
public:
    int bulbSwitch(int n) {
        int x=0;
        for(int i=1;i<=n;i++){
            int a=sqrt(i);
            if(a*a==i) x++;
        }
        return x;
    }
};