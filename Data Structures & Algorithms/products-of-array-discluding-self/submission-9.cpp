class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n,0);
        int z = 0;
        int pr  = 1;
        for(int a: nums){
            if(a==0){
                z++;
            }
            else{
                pr*=a;
            }
        }
        if(z>=2){
            return ans;
        }
        for(int i = 0;i<n;i++){
            if(nums[i]==0){
                vector<int>a1(n,0);
                a1[i]=pr;
                return a1;
            }
            else{
                ans[i]=pr/nums[i];
            }
        }
        return ans;
        
    }
};
