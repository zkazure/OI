class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // 注意审题，题目的意思是 matrix[i][j] > matrix[0...i-1][0...j-1]
        int row = matrix.size(), col = matrix[0].size();

        int i = 0, j = col-1;
        while (i < row && j >= 0) {
            if (matrix[i][j] == target) return true;
            else if (matrix[i][j] > target) j -= 1;
            else i += 1;
        }

        return false;
    }
};
