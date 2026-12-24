class Solution {
public:
    long long flowerGame(int n, int m) {
        long long ans=0;
        long long e=0,o=0,E=0,O=0;
        if(m%2==0){
            e=m/2;
            o=e;
        }
        else{
            e=m/2;
            o=m/2 +1;
        }
        if(n%2==0){
            E=n/2;
            O=E;
        }
        else{
            E=n/2;
            O=n/2 +1;
        }
        ans=(E*o)+(O*e);
        return ans;
    }
};