class Solution {
public:
    int hammingWeight(uint32_t n) {
        int cnt = 0;
        while(n>0){
            int k = n&1;
            cnt+=k;
            n=n/2;
        }
        return cnt;
    }
};
