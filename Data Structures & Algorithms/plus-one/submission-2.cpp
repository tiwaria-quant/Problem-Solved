class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        string num = "";
        for(auto a: digits){
            num+= a + '0';
        }
        long long n = stoll(num);
        n= n+1;
        vector<int>ans;
        while(n>0){
            int y = n%10;
            ans.push_back(y);
            n = n/10;
        }
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};
