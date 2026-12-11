class Solution {

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        std::vector<int> dependences(numCourses); // how many dependences has a course
        vector<vector<int>> adj(numCourses);
        vector<vector<int>> adj_inv(numCourses);
        for (auto& p : prerequisites) {
            int dependence = p[1];
            int dependant = p[0];
            ++dependences[dependant];
            adj[dependant].push_back(dependence);
            adj_inv[dependence].push_back(dependant);
        }

        std::queue<int> q;

        for (int i = 0; i < numCourses; ++i) {
            if (adj[i].empty()) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            --numCourses;
            for (int a : adj_inv[cur]) {
                --dependences[a];
                if (dependences[a] == 0) q.push(a);
            }
        }

        return numCourses == 0;
    }
};
