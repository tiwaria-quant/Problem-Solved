class Solution {
public:
    
    int hamWeight(int num){
        int ans = __builtin_popcount(num);
        return ans;
    }

    vector<int> countBits(int n) {
        vector<int>ans(n+1,0);
        for(int i = 1;i<=n;i++){
            ans[i] = hamWeight(i);
        }
        return ans;
    }
};
