class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while (n != 0) {
            if (n & 1) count++; // if lowest bit is 1, increment count
            n = n >> 1;
        }
        return count;
    }
};
