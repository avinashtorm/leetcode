class Solution {
public:
    bool searchMatrix(vector<vector<int>>&a, int t) {
        int n=a.size(),m=a[0].size();
        int l=0,h=n*m-1,mid;
        while(l<=h){
            mid=l+(h-l)/2;
            if(a[mid/m][mid%m]==t)return true;
            else if(a[mid/m][mid%m]<t)l=mid+1;
            else h=mid-1;
        }
        return false;
    }
};