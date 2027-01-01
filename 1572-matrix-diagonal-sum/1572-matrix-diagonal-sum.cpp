class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int D = 0;
        
        int row = mat.size();
        int col = mat[0].size();

        for(int i = 0; i < row; i++) {

            for(int j = 0; j < col; j++) {

                if(i==j || i+j == mat.size()-1)
                    D+=mat[i][j];
                // if(i+j == mat.size()-1)
                //     D2+=mat[i][j];
            }
        }
        return D;
    }
};