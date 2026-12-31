class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // return two element vector of indexes
        // nums can be negative
        // only one valid answer exists
        // need to return smaller index first

        // create hash table <num,idx> so we can look up what index to return

        if (nums.size() == 2) return {0,1};

        unordered_map<int,int> idxMap;

        for (int i = 0; i < nums.size(); i++) {
            int comp = target - nums.at(i);
            if (idxMap.contains(comp)) {
                return {idxMap[comp], i};
            }
            
            // insert does nothing if key already exists, so this would keep the pair with the lower index if present
            idxMap.insert({nums.at(i),i});
        }

        return {};

    }
};
