class Solution {
public:
    int getSum(int a, int b) {
        int ret{};
        bool rest{false};
        for (uint32_t i = 0; i < 32; ++i) {
            int mask = 0b1 << i;
            int masked_a = mask & a;
            int masked_b = mask & b;
            std::cout << " MA " << masked_a << " MB " << masked_b << " Rest " << rest << "\n";
            if (masked_a && masked_b && !rest){ // current is 0 but we have rest
                rest = true;
                continue;
            }
            if (rest && masked_a && !masked_b) {
                rest = true;
                continue;
            }
            if (rest && masked_b && !masked_a) {
                rest = true;
                continue;
            }
            if (masked_a && masked_b && rest) { // everything is set
                rest = true;
                ret |= 0b1 << i;
                continue;
            }
            if (!masked_a && !masked_b && !rest) continue;
            // we covered all cases here except 1 of the three is set
            rest = false;
            ret|= 0b1 << i;
        }
        return ret;
    }
};
