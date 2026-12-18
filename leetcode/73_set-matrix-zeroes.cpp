
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        // 难点在于要求 O(1) 额外空间（原地修改），因此不能另外开 O(m+n) 的标记数组。
        // 核心思路是借用矩阵本身的第一行和第一列充当标记位：
        // 需要单独记两个布尔值 row0、col0，先判断第一行、第一列自己原来有没有 0。

        int m = matrix.size(), n = matrix[0].size();

        // 记录原来是否有 0
        bool row0 = false, col0 = false;
        for (int i = 0; i < n; ++i) {
            if (matrix[0][i] == 0) {
                row0 = true;
                break;
            }
        }
        for (int i = 0; i < m; ++i) {
            if (matrix[i][0] == 0) {
                col0 = true;
                break;
            }
        }


        // 记录 [1..., 1...] 矩阵的状态
        for (int i = 1; i < m; ++i) {
            for (int j = 1; j < n; ++j) {
                if (matrix[i][j] == 0) {
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }
        for (int i = 1; i < m; ++i) {
            for (int j = 1; j < n; ++j) {
                if (matrix[i][0] == 0 || matrix[0][j] == 0) {
                    matrix[i][j] = 0;
                }
            }
        }

        // 恢复第一行、第一列的状态
        if (row0) {
            for (int i = 0; i < n; ++i) {
                matrix[0][i] = 0;
            }
        }
        if (col0) {
            for (int i = 0; i < m; ++i) {
                matrix[i][0] = 0;
            }
        }
    }
};
