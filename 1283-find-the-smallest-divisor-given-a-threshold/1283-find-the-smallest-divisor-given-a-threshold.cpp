class Solution {
public:
int s(vector<int>nums,int m){
    int t=0;
    for(int i=0;i<nums.size();i++){
        t+=nums[i]/m;
        if(nums[i]%m>0)t++;
    }
    return t;
}
    int smallestDivisor(vector<int>& nums, int t) {
        int l=1,h=INT_MIN,m,ans;
        for(int i=0;i<nums.size();i++)h=max(h,nums[i]);
        while(l<=h){
            m=l+(h-l)/2;
            if(t<s(nums,m))l=m+1;
            else{
                h=m-1;
                ans=m;
            }
        }
        return ans;
    }
};