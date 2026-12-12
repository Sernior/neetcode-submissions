class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        std::queue<int> q;
        std::vector<vector<int>> adj_inv(numCourses);
        std::vector<int> dependances(numCourses, 0);

        for (size_t i = 0; i < prerequisites.size(); ++i) {
            auto dependace = prerequisites[i][1];
            auto dependant = prerequisites[i][0];
            adj_inv[dependace].push_back(dependant);
            ++dependances[dependant];
        }

        for (size_t i = 0; i < dependances.size(); ++i) {
            if (dependances[i] == 0) q.push(i);
        }

        vector<int> res;

        while(!q.empty()) {
            int cur = q.front();
            res.push_back(cur);
            q.pop();
            for (int a : adj_inv[cur]) {
                if (--dependances[a] != 0) continue;
                q.push(a);
            }
        }

        bool allCompleted = true;

        for (int i : dependances)
            allCompleted &= i == 0;

        if (allCompleted) return res;

        return {};

    }
};
