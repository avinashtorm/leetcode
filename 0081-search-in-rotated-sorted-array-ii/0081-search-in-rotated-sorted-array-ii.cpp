class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0,h=n-1,m,pivot;
        while(l<h){
            m=l+(h-l)/2;
            if(nums[m]>nums[h])l=m+1;
            else if(nums[m]<nums[h])h=m;
            else{                              // if(nums[m]==nums[h])
                if(nums[h-1]>nums[h])l=h;      //h is the pivot
                else h--;                      //shrink the array
            }
        }
        pivot=l;
        if(target>=nums[0]&&pivot!=0){
            l=0;
            h=pivot-1;
        }else{
            l=pivot;
            h=n-1;
        }
        while(l<=h){
            m=l+(h-l)/2;
            if(nums[m]==target)return true;
            else if(nums[m]<target)l=m+1;
            else h=m-1;
        }
        return false;
    }
};