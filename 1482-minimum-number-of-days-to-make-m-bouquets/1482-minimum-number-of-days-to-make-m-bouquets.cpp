class Solution {
public:
bool check(vector<int>bloomDay,int m,int k,int mid){
    int b=0,c=0;
    for(int i=0;i<bloomDay.size();i++){
        if(bloomDay[i]<=mid){
            c++;
            if(c==k){
                b++;
                c=0;
            }
        }else c=0;
    }
    return b>=m;
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m*k>bloomDay.size())return -1;
        int l=INT_MAX,h=INT_MIN,mid;
        for(int i=0;i<bloomDay.size();i++){
            l=min(l,bloomDay[i]);
            h=max(h,bloomDay[i]);
        }
        int ans=-1;
        while(l<=h){
            mid=l+(h-l)/2;
            if(check(bloomDay,m,k,mid)){
                ans=mid;
                h=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
};