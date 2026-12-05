class Solution {
public:
    int hammingWeight(uint32_t n) {
        int c{};
        while(n) {
            n &= n - 1;
            ++c;
        }
        return c;
    }
};
