class Solution {
public:
    int singleNonDuplicate(vector<int>& a) {
        int n=a.size();
        int l=0,h=n-1,m,ans;
        while(l<=h){
            m=l+(h-l)/2;
            if(m%2!=0&&m<n-1)m++;
            if(m+1<n&&a[m]==a[m+1])l=m+2;
            else {
                h=m-1;
                ans=a[m];
            }
        }
        return ans;
    }
};