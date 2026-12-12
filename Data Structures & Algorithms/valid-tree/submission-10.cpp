class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        if (edges.size() == 0 && n == 1) return true;

        std::queue<int> q;
        std::vector<vector<int>> adj(n);
        std::vector<bool> reached(n, false);
        std::vector<int> ins(n, 0);

        for (auto& e : edges) {
            int source = e[0];
            int target = e[1];
            adj[source].push_back(target);
            adj[target].push_back(source);
            ++ins[target];
        }

        q.push(0);

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            std::vector<int> toDel;
            for (int a : adj[cur]) {
                reached[a] = true;
                q.push(a);
                toDel.push_back(a);
            }
            for (int i : toDel)
                adj[cur].erase(std::ranges::find(adj[cur], i));
        }

        for (size_t i = 0; i < n; ++i) {
            if (!reached[i]) return false;
        }

        return true;
    }
};
