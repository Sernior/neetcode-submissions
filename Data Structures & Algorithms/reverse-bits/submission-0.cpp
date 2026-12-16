class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t b = 0b1;
        uint32_t r{};
        for (int i = 0; i < 32; ++i){
            if (((n >> i) & 1))
                r |= (b << (31 - i));
        }
        return r;
    }
};
