class Solution {
public:
    int getSum(int a, int b) {
        // return sum without + and -
        // both range from [-1000 1000] so need to keep sign into consideration

        // start with binary repr of each
        // e.g. 3 + 4 --> 011 + 100 = 111
        // 9 + 3 --> 1001 + 0011 = 1100

        // use a XOR with carry bit

        while (b != 0) {
            uint32_t carry = static_cast<uint32_t>(a & b) << 1;
            a = a ^ b; // XOR to add before applying carry
            b = carry;
        }

        return a;
    }
};
