class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // start with i=0, j=1 (i != j)
        // valid pair: nums[j] = target - nums[i]
        // return two element vector of indexes
        // nums can be negative
        // only one valid answer exists
        // need to return smaller index first

        // create hash table <num,idx> so we can look up what index to return
        unordered_map<int,int> idxMap;

        for (int i = 0; i < nums.size(); i++) {
            int comp = target - nums.at(i);
            if (idxMap.contains(comp)) {
                return {idxMap[comp], i};
            }
            
            // insert does nothing if key (with lower index in this case) already exists
            idxMap.insert({nums.at(i),i});
        }

        return {};

    }
};
