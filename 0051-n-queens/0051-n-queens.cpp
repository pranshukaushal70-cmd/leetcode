class Solution {
public:
    bool isSafe(int n, int col, int row, vector<string>& level) {
        int duprow=row;
        int dupcol=col;
        while(row>=0 && col>=0){
            if(level[row][col]=='Q') return false;
            row--;
            col--;
        }
        row=duprow;
        col=dupcol;
        while(col>=0){
            if(level[row][col]=='Q') return false;
            col--;
        }
        row=duprow;
        col=dupcol;
        while(row<n && col>=0){
            if(level[row][col]=='Q') return false;
            row++;
            col--;
        }
        return true;
    }
    void anti(int n, vector<vector<string>>& ans, vector<string>& level,
              int col) {
        if (col == n) {
            ans.push_back(level);
            return;
        }
        for (int row = 0; row < n; row++) {
            if (isSafe(n, col, row, level)) {
                level[row][col] = 'Q';
                anti(n, ans, level, col+1);
                level[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> level(n);
        string s(n, '.');
        for (int i = 0; i < n; i++) {
            level[i] = s;
        }
        anti(n, ans, level, 0);
        return ans;
    }
};