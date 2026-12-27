class Solution {
private:
    void dfs(vector<vector<int>>& heights, int i, int j,
             int prev, vector<vector<bool>>& vis) {

        int m = heights.size();
        int n = heights[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n ||
            vis[i][j] || heights[i][j] < prev) {
            return;
        }

        vis[i][j] = true;

        int par = heights[i][j];

        dfs(heights, i + 1, j, par, vis);
        dfs(heights, i - 1, j, par, vis);
        dfs(heights, i, j - 1, par, vis);
        dfs(heights, i, j + 1, par, vis);
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> res;

        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            dfs(heights, i, 0, INT_MIN, pac);
            dfs(heights, i, n - 1, INT_MIN, atl);
        }

        for (int j = 0; j < n; j++) {
            dfs(heights, 0, j, INT_MIN, pac);
            dfs(heights, m - 1, j, INT_MIN, atl);
        }


        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (pac[i][j] && atl[i][j]) {
                    res.push_back({i, j});
                }
            }
        }

        return res;
    }
};