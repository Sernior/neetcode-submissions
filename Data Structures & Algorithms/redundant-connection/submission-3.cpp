#include <utility>
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        ptrdiff_t n = ssize(edges);
        vector<int> parents(n + 1, 0);
        for (ptrdiff_t i = 1; i <= n; ++i) {
            parents[i] = i;
        }

        auto unite = [&](ptrdiff_t a, ptrdiff_t b) -> bool {
            while (parents[a] != a) {
                parents[a] = parents[parents[a]];
                a = parents[a];
            }
            while (parents[b] != b) {
                b = parents[b];
            }
            if (a == b) return true;
            parents[b] = a;
            return false;
        };

        for (auto& e : edges) {
            int source = e[0];
            int target = e[1];
            if (unite(source, target)) return e;
        }
        std::unreachable();
    }
private:

};
