class Solution {
public:
int check(vector<int>weights,int m){
    int d=0,w=0;
    for(int i=0;i<weights.size();i++){
        w+=weights[i];
        if(w==m){
            d++;
            w=0;
        }
        else if(w>m){
            d++;
            w=weights[i];
        }
    }
    if(w>0)return d+1;
    return d;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int l=INT_MIN,h=0,m,ans;
        for(int i=0;i<weights.size();i++){
            l=max(l,weights[i]);
            h+=weights[i];
        }
        while(l<=h){
            m=l+(h-l)/2;
            if(days<check(weights,m))l=m+1;
            else{
                ans=m;
                h=m-1;
            }
        }
        return ans;
    }
};