class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size();
        int c = matrix[0].size();
        int t = r*c;
        int l = 0;
        int h = t-1;
        while(l<=h){
            int m = (l + h)/2;
            int p = m/c;
            int q = m%c;
            if(matrix[p][q]<target){
                l++;
            }
            else if(matrix[p][q]>target){
                h--;
            }
            else{
                return true;
            }
        }
        return false;
    }
};
