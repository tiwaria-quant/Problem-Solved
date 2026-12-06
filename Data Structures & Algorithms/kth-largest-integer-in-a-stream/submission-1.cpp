class KthLargest {
public:

    priority_queue<int,vector<int>,greater<int>> pq;
    int r;
    KthLargest(int k, vector<int>& nums) {
        r = k;
        for(auto a: nums){
            pq.push(a);
        if(pq.size()> k){
            int t = pq.top();
            pq.pop();
        }
        }
        //return pq.top();
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>r){
            int t = pq.top();
            pq.pop();
        }
        return pq.top();
    }
};
