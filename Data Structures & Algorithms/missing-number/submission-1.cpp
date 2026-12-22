class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // for [0,n] the expected sum with all nums present would be n * (n+1)/2
        // we could subtract actual sum from expected sum and diff would be our missing value

        int n = nums.size();

        return (n * (n + 1) / 2) - std::accumulate(nums.begin(), nums.end(), 0);
    }
};
