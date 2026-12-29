class Solution {
private:
    vector<vector<string>> ans;
    vector<string> board;
    vector<bool> cols, diag1, diag2;

    int _getDiag1Idx(int i, int j, int n) {
        return j-i + n-1;
    }
    int _getDiag2Idx(int i, int j, int n) {
        return i+j;
    }
    string createRow(int j, int n) {
        string res(n, '.');
        res[j] = 'Q';
        return res;
    }
    void dfs(int i, int n) {
        if (i == n) {
            ans.push_back(board);
            return;
        }

        for (int j = 0; j < n; ++j) {
            int k1 = j-i + n-1;
            int k2 = i+j;
            if (cols[j] || diag1[k1] || diag2[k2]) continue; // 冲突

            cols[j] = diag1[k1] = diag2[k2] = true;
            board.push_back(createRow(j, n));
            dfs(i+1, n);
            board.pop_back();
            cols[j] = diag1[k1] = diag2[k2] = false;
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        cols.resize(n, false);
        diag1.resize(2*n-1, false), diag2.resize(2*n-1, false);
        dfs(0, n);

        return ans;
    }
};
