/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        vector<Node*> q;
        std::unordered_map<Node*, Node*> old2New;
        q.push_back(node);
        auto *root = new Node(node->val);
        old2New[node] = root;
        while (!q.empty()) {
            auto* cur = q.back();
            auto* cur_cp = old2New[cur];
            q.pop_back();
            for (auto* adj : cur->neighbors){
                if (old2New.contains(adj)) {
                    auto *adj_cp = old2New[adj];
                    cur_cp->neighbors.push_back(adj_cp);
                    continue;
                }
                q.push_back(adj);
                auto *adj_cp = new Node(adj->val);
                old2New[adj] = adj_cp;
                cur_cp->neighbors.push_back(adj_cp);
            }
        }
        return root;
    }
};
