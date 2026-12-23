class Solution {
public:
    int func(vector<vector<int>>& mat, int i, int j, int k) {
        int ans = 0;
        int p = min(i+k, (int)mat.size()-1);
        int q = min(j+k, (int)mat[0].size()-1);

        for(int r = max(i-k, 0); r <= p; r++) {
            for(int c = max(j-k, 0); c <= q; c++) {
                ans += mat[r][c];
            }
        }
        return ans;
    }

    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int m = mat.size(), n = mat[0].size();
        vector<vector<int>> v(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                v[i][j] = func(mat, i, j, k);
            }
        }
        return v;
    }
};