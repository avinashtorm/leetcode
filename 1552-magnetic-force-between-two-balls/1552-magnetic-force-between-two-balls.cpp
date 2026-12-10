class Solution {
public:
bool check(vector<int>&p,int m,int mid){
    int c=1,last=p[0];
    for(int i=0;i<p.size();i++){
        if(p[i]-last>=mid){
            c++;
            last=p[i];
        }
    }
    return c>=m;
}
    int maxDistance(vector<int>& p, int m) {
        sort(p.begin(),p.end());
        int n=p.size();
        int l=1,h=p[n-1]-p[0],mid,ans;
        while(l<=h){
            mid=l+(h-l)/2;
            if(check(p,m,mid)){
                ans=mid;
                l=mid+1;
            }
            else h=mid-1;
        }
        return ans;
    }
};