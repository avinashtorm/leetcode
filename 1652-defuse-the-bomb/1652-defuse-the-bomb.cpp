
class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n=code.size();
        vector<int> ans(n,0);
        if(k==0)return ans;

        if(k>0){
            int sum=0;
            for(int i=1;i<k+1;i++){
                sum+=code[i%n];
            }
            ans[0]=sum;
            for(int i=1;i<n;i++){
                sum-=code[i];
                sum+=code[(k+i)%n];
                ans[i]=sum;
            }
        }
        else{
            k*=(-1);
            int sum=0;
            for(int i=n-1;i>=n-k;i--){
                sum+=code[i];
            }
            ans[0]=sum;
            for(int i=1;i<n;i++){
                sum+=code[i-1];
                sum-=code[(i-k-1+n)%n];
                ans[i]=sum;
            }
        }
        return ans;
    }
};
