class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0,h=nums.size()-1,m,pivot;
        while(l<=h){
            if(l==h)break;
            m=l+(h-l)/2;
            if(nums[h]<nums[m])l=m+1;
            else h=m;
        }
        pivot=l;
        if(nums[0]<=target&&pivot!=0){
            l=0;
            h=pivot-1;
        }else{
            l=pivot;
            h=nums.size()-1;
        }
        while(l<=h){
            m=l+(h-l)/2;
            if(nums[m]==target)return m;
            else if(nums[m]<target)l=m+1;
            else h=m-1;
        }
        return -1;
    }
};