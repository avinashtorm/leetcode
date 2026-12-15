class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0,ans;
        for(int i=0;i<k;i++)sum+=nums[i];
        ans=sum;
        for(int i=k;i<nums.size();i++){
            sum-=nums[i-k];
            sum+=nums[i];
            ans=max(ans,sum);
        }
        return ans/k;
    }
};