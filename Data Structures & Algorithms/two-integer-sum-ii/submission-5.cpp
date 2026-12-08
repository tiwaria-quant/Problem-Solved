class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0;
        int j = numbers.size()-1;
        int n  = numbers.size();
        while(i<n && j>=0){
            if((numbers[i]+numbers[j]) < target){
                i++;
            }
            else if((numbers[i]+numbers[j]) > target){
                j--;
            }
            else{
                return {i+1,j+1};
            }
        }
        return {-1,-1};
    }
};
