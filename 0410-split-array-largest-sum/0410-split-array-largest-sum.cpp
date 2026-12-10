
class Solution {
public:
    int check(vector<int>& weights,int m) {
        int d=1,w=0;
        for(int i=0;i<weights.size();i++) {
            w+=weights[i];
            if(w>m) {
                d++;
                w=weights[i];
            }
        }
        return d;
    }

    int splitArray(vector<int>& weights, int k) {
        int l=INT_MIN,h=0,m,ans;
        for(int i=0;i<weights.size();i++) {
            l=max(l,weights[i]);
            h+=weights[i];
        }
        while(l<=h) {
            m=l+(h-l)/2;
            int v=check(weights,m);
            if(k<v) l=m+1;
            else {
                ans=m;
                h=m-1;
            }
        }
        return ans;
    }
};
