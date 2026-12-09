class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int a : nums){
            mp[a]++;
        }
        for(auto p: mp){
            if(p.second>1){
                return p.first;
            }
        }
        return -1;
    }
};
