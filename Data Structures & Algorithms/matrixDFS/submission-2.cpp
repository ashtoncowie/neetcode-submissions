class Solution {
private:
    int traverse(pair<int,int> cell, vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int numPaths = 0;

        // base case: out of bounds / blocked, or valid exit
        if (cell.first < 0 || cell.first > rows-1
         || cell.second < 0 || cell.second > cols-1
         || grid[cell.first][cell.second] == 1) return 0;
        else if (cell.first == rows-1 && cell.second == cols-1) return 1;

        // mark entered cell as visited
        grid[cell.first][cell.second] = 1;

        // call recursively on valid neighbors to add up paths
        numPaths += traverse({cell.first-1,cell.second}, grid); // above neighbor
        numPaths += traverse({cell.first,cell.second-1}, grid); // left neighbor
        numPaths += traverse({cell.first+1,cell.second}, grid); // bottom neighbor
        numPaths += traverse({cell.first,cell.second+1}, grid); // right neighbor

        // unmark after recursive calls so that cell becomes available for other paths
        grid[cell.first][cell.second] = 0;

        return numPaths;
    }

public:
    int countPaths(vector<vector<int>>& grid) {
        // need to return total number of *unique* paths, so accumulate without counting duplicates
        // depth-first search suggests recursive approach or stack
        // cell value access would be grid[row][col] since outer vector stores rows
        // should mark a cell value as visited (1) in place so we don't visit twice
        // each cell's coordinates could be a pair<int,int> (<row,col>)
        
        // early returns
        if (grid.empty()) return 0; // no grid

        // call recursive helper, entering with first cell
        int uniquePaths = traverse({0,0}, grid);

        return uniquePaths;
    }
};
