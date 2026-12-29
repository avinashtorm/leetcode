class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int s=INT_MIN,rs=0;
        for(int i=0;i<nums.size();i++){
            rs+=nums[i];
            if(rs>s)s=rs;
            if(rs<0)rs=0;
        }
        return s;
    }
};