class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>v;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-2;i++){
            int j=i+1,k=nums.size()-1;
            while(j<k){
                if(nums[i]+nums[j]+nums[k]>0)k--;
                else if(nums[i]+nums[j]+nums[k]<0)j++;
                else{
                    v.push_back({nums[i],nums[j],nums[k]});
                    int x=nums[k];
                    while(k>=0&&nums[k]==x)k--;
                }
            }
            int x=nums[i];
            while(i<n-2&&nums[i]==x)i++;
            i--;
        }
        return v;
    }
};