class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>>pq;
        unordered_map<int,int>mp;
        for(auto a: nums){
            mp[a]++;
        }
        for(auto p: mp){
            pq.push({p.second,p.first});
        }
        vector<int>ans;
        while(ans.size()<k){
            auto a = pq.top();
            ans.push_back(a.second);
            pq.pop();
        }
        return ans;

    }
};
