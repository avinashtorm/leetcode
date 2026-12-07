class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l=0,h=nums.size()-1,m;
        while(l<=h){
            if(l==h)break;
            m=l+(h-l)/2;
            if(nums[m]==target)return m;
            if(nums[m]<target)l=m+1;
            else h=m-1;
        }
        return nums[l]<target?l+1:l;
    }
};