#include <utility>
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        ptrdiff_t n = ssize(edges);
        vector<int> parents(n + 1, 0);
        for (ptrdiff_t i = 1; i <= n; ++i) {
            parents[i] = i;
        }

        auto unionFind = [&](ptrdiff_t a, ptrdiff_t b) -> bool {
            while (parents[a] != a) {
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
            //std::cout << source << "   " << target << '\n';
            if (unionFind(source, target)) return e;
        }
        std::unreachable();
    }
private:

};
