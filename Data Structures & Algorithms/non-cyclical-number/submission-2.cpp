class Solution {
public:
    
    int digitSum(int n){
        vector<int> s;
        int y = n;
        while(y>0){
            int ld = y%10;
            y = y/10;
            s.push_back(ld);
        }
        int ans = 0;
        for(auto a: s){
            ans+=a*a;
        }
        return ans;
    }
    bool isHappy(int n) {
        if (n==0){
            return false;
        }
        if(digitSum(n)==1){
            return true;
        }
        set<int>s;
        while(s.insert(digitSum(n)).second){
            s.insert(digitSum(n));
            n = digitSum(n);
            if(n==1){
                return true;
            }
        }
        return false;
    }
};
