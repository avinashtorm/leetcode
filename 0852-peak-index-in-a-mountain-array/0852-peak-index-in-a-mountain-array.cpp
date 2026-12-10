class Solution {
public:
    int peakIndexInMountainArray(vector<int>& a) {
        int n=a.size();
        int l=0,h=n-1,m;
        while(l<=h){
            m=l+(h-l)/2;
            if((m-1>=0&&m+1<n)&&(a[m]>a[m-1]&&a[m]>a[m+1]))return m;
            else if(m-1>=0&&a[m]>a[m-1])l=m+1;
            else h=m;
        }
        return 0;
    }
};