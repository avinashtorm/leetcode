class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums[0],c=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==n)c++;
            else if(c==0){
                n=nums[i];
                c++;
            }
            else c--;
        }
        return n;
    }
};