class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>>v;
        int n = position.size();
        for(int i = 0;i<n;i++){
            v.push_back({position[i],speed[i]});
        }
        sort(v.rbegin(),v.rend());
        int ans = 1;
        double pr = (double)(target - v[0].first)/v[0].second;
        for(int i = 1;i<n;i++){
            double curr = (double)(target - v[i].first)/v[i].second;
            if(curr > pr){
                ans++;
                pr = curr;
            }
        }
        return ans;
    }
};
