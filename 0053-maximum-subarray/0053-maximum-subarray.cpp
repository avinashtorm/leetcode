class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int s=0,rs=0;
        for(int i=0;i<nums.size();i++){
            rs+=nums[i];
            if(rs>s)s=rs;
            else if(rs<0)rs=0;
        }
        if(s==0){
            s=nums[0];
            for(int i=0;i<nums.size();i++){
                if(nums[i]>s)s=nums[i];
            }
        }
        return s;
    }
};