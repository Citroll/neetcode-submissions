class NumMatrix {
private:
    vector<vector<int>> prefixes;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        prefixes.resize(rows+1, vector<int>(cols+1, 0));

        for(int r=0; r < rows; r++){
            for(int c=0; c < cols; c++){
                prefixes[r+1][c+1] = prefixes[r][c+1] //above
                                    + prefixes[r+1][c] //left
                                    - prefixes[r][c] //remove overlap
                                    + matrix[r][c]; //current
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = prefixes[row2+1][col2+1] //br corner
                    - prefixes[row1][col2+1] //tr corner sums
                    - prefixes[row2+1][col1] //bl corner sums
                    + prefixes[row1][col1]; //overlaps
        return sum;
    }
};

/*
prefix sums concept. just by rows.
Create another 2d vector matrix, store the prefix sums.
Etc etc etc solve question :P

*/

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */