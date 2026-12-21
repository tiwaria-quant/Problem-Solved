class Solution {
public:

    priority_queue<int,vector<int>>pq;
    int lastStoneWeight(vector<int>& stones) {
        for(auto a: stones){
            pq.push(a);
        }
        while(pq.size()>1){
            int x = pq.top();
            pq.pop();
            int y = pq.top();
            pq.pop();
            if(x==y){
                if(pq.size()==0){
                    return 0;
                }
                continue;
            }
            else{
                if(x<y){
                    pq.push(y-x);
                }
                else{
                    pq.push(x-y);
                }
            }
        }
        if(pq.top()){
            return pq.top();
        }
        return 0;
    }
};
