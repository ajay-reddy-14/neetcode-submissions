class Solution {
   public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> res(numCourses);
        vector<int> indeg(n, 0);
        for (auto& p : prerequisites) {
            res[p[1]].push_back(p[0]);
            indeg[p[0]]++;
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) {
                q.push(i);
            }
        }
        int count = 0;
        while (!q.empty()) {
            int ele = q.front();
            q.pop();
            count++;

            for (int nei : res[ele]) {
                indeg[nei]--;

                if (indeg[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        return count == n;
    }
};
