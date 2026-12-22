class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // for [0,n] the expected sum with all nums present would be n * (n+1)/2

        int n = nums.size(); // a value is missing so add 1
        float expectedSum = n * (n+1)/2.0;
        int actualSum = 0;
        for (int i=0; i<nums.size(); i++) {
            actualSum += nums.at(i);
        }

        return static_cast<int>(expectedSum) - actualSum;


    }
};
