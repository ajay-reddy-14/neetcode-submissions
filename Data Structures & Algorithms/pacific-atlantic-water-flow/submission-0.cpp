class Solution {
private:
    bool pacdfs(vector<vector<int>>& heights, int i, int j,
                int prev, vector<vector<bool>>& vis) {

        int m = heights.size();
        int n = heights[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n ||
            heights[i][j] > prev || vis[i][j]) {
            return false;
        }

        if (i == 0 || j == 0) {
            return true;
        }

        vis[i][j] = true;
        int par = heights[i][j];

        return pacdfs(heights, i + 1, j, par, vis) ||
               pacdfs(heights, i - 1, j, par, vis) ||
               pacdfs(heights, i, j - 1, par, vis) ||
               pacdfs(heights, i, j + 1, par, vis);
    }

    bool atldfs(vector<vector<int>>& heights, int i, int j,
                int prev, vector<vector<bool>>& vis2) {

        int m = heights.size();
        int n = heights[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n ||
            heights[i][j] > prev || vis2[i][j]) {
            return false;
        }

        if (i == m - 1 || j == n - 1) {
            return true;
        }

        vis2[i][j] = true;
        int par = heights[i][j];

        return atldfs(heights, i + 1, j, par, vis2) ||
               atldfs(heights, i - 1, j, par, vis2) ||
               atldfs(heights, i, j - 1, par, vis2) ||
               atldfs(heights, i, j + 1, par, vis2);
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> res;

        int m = heights.size();
        int n = heights[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                vector<vector<bool>> vis(m, vector<bool>(n, false));
                vector<vector<bool>> vis2(m, vector<bool>(n, false));

                if (pacdfs(heights, i, j, INT_MAX, vis) &&
                    atldfs(heights, i, j, INT_MAX, vis2)) {

                    res.push_back({i, j});
                }
            }
        }

        return res;
    }
};