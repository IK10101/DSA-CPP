class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r1 = i;
                    int c1 = j;
                    int col = j;
                    while (col < n && land[i][col] == 1) {
                        col++;
                    }
                    int row = i;
                    while (row < m && land[row][j] == 1) {
                        row++;
                    }
                    ans.push_back({i, j, row - 1, col - 1});
                    for (int x = i; x < row; x++) {
                        for (int y = j; y < col; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};