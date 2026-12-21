class Solution {
public:
    vector<int> countBits(int n) {
        // total number of 1s for inclusive range of 0 to n
        // output array size will be n+1
        
        int size = n+1;
        vector<int> output (size);

        for (int i=0; i<size; i++) {
            int count = 0;
            int currNum = i;
            while (currNum != 0) {
                count += currNum & 1;
                currNum = currNum >> 1;
            }
            output[i] = count; // set array element to number of 1s
        }

        return output;
    }
};
