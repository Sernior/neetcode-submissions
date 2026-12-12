class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        std::queue<int> q;
        std::vector<vector<int>> adj(n);
        vector<bool> reached(n, false);

        for (auto& e : edges) {
            int a = e[0];
            int b = e[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        int start{};

        auto isSomeoneUnreached = [&](int& out){
            for (size_t i = start; i < n; ++i)
                if (!reached[i]) {
                    out = i;
                    reached[i] = true;
                    start = i + 1;
                    return true;
                }
            return false;
        };

        int res{};

        int r;

        while (isSomeoneUnreached(r)) {
            ++res;
            q.push(r);
            while (!q.empty()) {
                int c = q.front();
                q.pop();
                for (int a : adj[c]){
                    if (reached[a]) continue;
                    reached[a] = true;
                    q.push(a);
                }
            }
        }

        return res;

    }
};
