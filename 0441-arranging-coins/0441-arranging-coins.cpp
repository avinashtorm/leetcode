
class Solution {
public:
    int arrangeCoins(int n) {
        long long l=1,h=n,m,ans=0;
        while(l<=h){
            m=l+(h-l)/2;
            if(m*(m+1)/2<=n){
                ans=m;
                l=m+1;
            }
            else h=m-1;
        }
        return ans;
    }
};
