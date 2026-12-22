class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(int i = 0; i < matrix.size(); i++){
            int left = 0, right = matrix[i].size()-1;
            while(left <= right){
                int middle = left + ((right - left) / 2);
                if (matrix[i][middle] < target){
                    left = middle + 1;
                } else if(target < matrix[i][middle]){
                    right = middle - 1;
                } else {
                    return true;
                }

            }
        }
        return false;
    }
};
