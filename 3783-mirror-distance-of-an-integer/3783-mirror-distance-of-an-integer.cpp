class Solution {
    long long reverse(int n){
        long long ans=0;
        while(n>0){
            long long dig = n%10;
            ans = ans*10 + dig;
            n = n/10;
        }
        return ans;
    }
public:
    int mirrorDistance(int n) {
        return abs(n-reverse(n));
    }
};