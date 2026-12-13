class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res;
        for (uint32_t i = 0; i <= n; ++i) {
            int c{};
            int i_c = i;
            while(i_c){
                i_c &= i_c - 1;
                ++c;
            }
            res.push_back(c);
        }
        return res;
    }
};
