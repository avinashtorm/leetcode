class Solution {
public:
    int maxArea(vector<int>& height) {
        int ma=0,l=0,h=height.size()-1;
        while(l<h){
            ma=max(ma,min(height[l],height[h])*(h-l));
            height[l]<=height[h]?l++:h--;
        }
        return ma;
    }
};