class Solution {
public:
    long long check(vector<int>p,int mid){
        long long h=0;
        for(int i=0;i<p.size();i++){
            h+=p[i]/mid;
            if(p[i]%mid>0)h++;
        }
        return h;
    }
    int minEatingSpeed(vector<int>& p, int hour) {
        int n=p.size(),ans;
        int mi=INT_MAX,ma=INT_MIN;
        for(int i=0;i<n;i++){
            mi=min(mi,p[i]);
            ma=max(ma,p[i]);
        }
        int l=1,h=ma,mid;
        while(l<=h){
            mid=l+(h-l)/2;
            if(hour<check(p,mid))l=mid+1;
            else{
                h=mid-1;
                ans=mid;
            }
        }
        return ans;
    }
};