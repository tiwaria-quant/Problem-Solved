class Solution {
public:
    int reverse(int x) {
        if (x == INT_MIN) {
            return 0; 
        }
        
        int neg = 1;
        if (x < 0) {
            x = -x;      
            neg = -1;    
        }
        
        string a = to_string(x);
        string b = "";
        for (int i = a.size() - 1; i >= 0; i--) {
            b += a[i];
        }
        
        long long ans = stoll(b) * neg;
        
        if (ans > INT_MAX || ans < INT_MIN) {
            return 0;
        }
        
        return (int)ans;
    }
};
