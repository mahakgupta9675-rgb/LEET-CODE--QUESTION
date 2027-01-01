class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& matrix, int r, int c) {
        
        int row = matrix.size();
        int col = matrix[0].size();

        vector<vector<int>> ans(r, vector<int>(c));
        if (row * col != r * c) {
            return matrix;
        }
        for(int i = 0; i < row; i++) {
            for(int j = 0; j < col; j++) {
                int index = i*col+j;
                ans[index / c][index % c]=matrix[i][j];

            }
        }
        return ans;
    }
};