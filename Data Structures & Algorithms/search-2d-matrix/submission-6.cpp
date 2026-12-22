class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rowLo = 0, rowHi = matrix.size()-1;
        while(rowLo <= rowHi){
            int middleCol = (rowHi + rowLo) / 2;
            int lastRow = matrix[middleCol].size() - 1;
            if (matrix[middleCol][lastRow] < target){
                rowLo = middleCol + 1;
            } else if (target < matrix[middleCol][0]){
                rowHi = middleCol - 1;
            } else {
                int colL = 0, colR = lastRow;
                while(colL <= colR){
                    int middleRow = (colR + colL) / 2;
                    if (matrix[middleCol][middleRow] < target){
                        colL = middleRow + 1;
                    } else if(target < matrix[middleCol][middleRow]){
                        colR = middleRow - 1;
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
