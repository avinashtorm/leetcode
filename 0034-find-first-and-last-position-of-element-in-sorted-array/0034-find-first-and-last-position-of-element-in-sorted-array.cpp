class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int l=0,h=nums.size()-1,m,first=-1,last=-1;
        while(l<=h){
            m=l+(h-l)/2;
            if(nums[m]==target){
                first=m;
                h=m-1;
            }
            else if(nums[m]<target)l=m+1;
            else h=m-1;
        }
        l=0;
        h=nums.size()-1;
        while(l<=h){
            m=l+(h-l)/2;
            if(nums[m]==target){
                last=m;
                l=m+1;
            }
            else if(nums[m]<target)l=m+1;
            else h=m-1;
        }
        return {first,last};
    }
};