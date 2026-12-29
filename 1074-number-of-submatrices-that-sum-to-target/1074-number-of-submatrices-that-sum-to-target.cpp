class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        vector<vector<int>> prefix(rows + 1, vector<int>(cols + 1, 0));
        for(int i = 1; i <= rows; i++) {
            for(int j = 1; j <= cols; j++) {
                prefix[i][j] = matrix[i-1][j-1] + prefix[i-1][j]
                             + prefix[i][j-1] - prefix[i-1][j-1];
            }
        }
        int count = 0;
        for(int i = 0; i < rows; i++) {
            for(int j = i; j < rows; j++) {
                for(int k = 0; k < cols; k++) {
                    for(int l = k; l < cols; l++) {
                        int sum = prefix[j+1][l+1] - prefix[i][l+1]
                                - prefix[j+1][k] + prefix[i][k];
                        if(sum == target) {
                            count++;
                        }
                    }
                }
            }
        }
        return count;
    }
};