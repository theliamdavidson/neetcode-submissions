class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int leftCol = 0, rightCol = matrix.size()-1;
        while(leftCol <= rightCol){
            int middleCol = leftCol + ((rightCol - leftCol) / 2);
            int lastRow = matrix[middleCol].size() - 1;
            if (matrix[middleCol][lastRow] < target){
                leftCol = middleCol + 1;
            } else if (matrix[middleCol][0] > target){
                rightCol = middleCol - 1;
            } else {
                int leftRow = 0, rightRow = lastRow;
                while(leftRow <= rightRow){
                    int middleRow = leftRow + ((rightRow - leftRow) / 2);
                    if (matrix[middleCol][middleRow] < target){
                        leftRow = middleRow + 1;
                    } else if(target < matrix[middleCol][middleRow]){
                        rightRow = middleRow - 1;
                    } else {
                        return true;
                    }
                }
                return false;
            }
        }
        return false;
    }
};
