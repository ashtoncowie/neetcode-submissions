class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // return a list of unique 3-element vectors (or none)
        // since i,j,k are all distinct we can start i=0,j=1,k=2
        // target O(n^2) time and O(1) aux space
        // cannot assume nums is sorted- should we do that first?
        // given ex. [-1 0 1 2 -1 -4] -> sorted would be [-4 -1 -1 0 1 2]
        // starting with n[i]=-4 we need n[j]+n[k]==0-(-4)==4
        // or n[i] = -1*(n[j]+n[k])
        // loop through k<nums.size() for 0-indexed
        // once sorted, we if we know current sum is > or < target,
        // we can increment i,j, or (and?) k accordingly

        vector<vector<int>> triplets;

        sort(nums.begin(), nums.end());

        int i=0;

        while (i < nums.size()-2) {
            // continue (skip) if nums[i] = nums[i-1]
            if (i > 0 && nums[i] == nums[i-1]) {
                i++;
                continue;
            }

            // start j just after i and k at the end
            int j = i+1;
            int k = nums.size()-1;
            int targetVal = -1 * nums.at(i);
            while (j < k) {
                int currSum = nums.at(j) + nums.at(k);
                if (currSum == targetVal) {
                    // found a valid combo, push to vector
                    triplets.push_back({nums.at(i),nums.at(j),nums.at(k)});
                    k--;
                    j++;
                    while (j<k && nums[j] == nums[j-1]) j++;
                }
                else if (currSum < targetVal) {
                    // need to increment
                    j++;
                }
                else {
                    k--;
                }
            }
            i++;
        }
        return triplets;
    }
};
