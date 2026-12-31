class Solution {
public:
    int firstUniqChar(string s) {
        // *first* non-repeating character (there can be multiple)
        // return the index of the char
        
        if (s.length() == 1) return 0;

        unordered_map<char,int> freqMap;

        // count each letter to assemble map
        for (char c : s) {
            freqMap[c]++;
        }

        // map doesn't tell us order, so loop through string again
        for (int i=0; i<s.size(); i++) {
            if (freqMap[s.at(i)] == 1) {
                return i;
            }
        }

        return -1; // idx not found
    }
};