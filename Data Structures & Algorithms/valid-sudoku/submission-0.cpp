class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        std::vector<std::unordered_set<char>> rows(9), cols(9), boxes(9);
        for(int r = 0; r < 9; ++r){
            for(int c = 0; c < 9; ++c){
                char cell = board[r][c];
                if(cell == '.') continue;
                auto [rowI, rowCheck] = rows[r].insert(cell);
                auto [colI, colCheck] = cols[c].insert(cell);
                auto [boxI, boxCheck] = boxes[(r / 3) * 3 + (c / 3)].insert(cell);
                if((rowCheck && colCheck && boxCheck) == false) return false;
            }
        }
    
        return true;
    }
};
