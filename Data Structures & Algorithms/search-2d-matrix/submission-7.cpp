class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // outer vector is a list of rows, based on example input
        // so access syntax would be matrix[r][c]
        // non-decreasing: sorted but duplicates possible
        // so we could treat as single 1D (m x n) array
        // each row starts higher than max of previous row
        // return true if target int exists in matrix, else false

        // do binary search (two indices, O(1) avg)
        // use i % cols to determine what column?
        
        if (matrix.empty()) return false; // early return

        int rows = matrix.size();
        int cols = matrix[0].size();
        int low = 0;
        int high = rows * cols - 1;

        while (low <= high) {
            int mid = low + (high-low)/2;
            // we have mid of 1 x (m x n), need to figure out row and col idxs
            // for example 4x4 array, i=6 would be (1,2); i=11 -> (2,3)
            // so r = i/cols and c = i%cols


            if (matrix[mid/cols][mid%cols] == target) return true;
            else if (matrix[mid/cols][mid%cols] < target) low = mid + 1;
            else high = mid - 1;
        }

        return false; // did not find target
    }
};
