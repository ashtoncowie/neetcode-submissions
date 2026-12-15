class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // array has >0 elements
        // only one int appears < 2 times
        // O(1) space, so can't use a map

        int result = 0;
        for (int n : nums) {
            result ^= n;
        }
        return result;
    }
};
