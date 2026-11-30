class Solution {
public:
    int shortestPath(vector<vector<int>>& grid) {
        // find length (number of moves, not total cells) of shortest path from top left to bottom right
        // input is binary matrix, can only move on 0s, 1s are off limits
        // can only move vertically or horizonally (r+1 or c+1) (not diagonally)
        // return -1 if no path
        // breadth-first possibly suggests using a queue, maybe with c,r int coordinates
        // let c be column and r be row (both 0-indexed); outer vector rows, so a cell is grid[r][c]

        if (grid.empty()) return -1; // no cells for a path
        if (grid[0][0] == 1) return -1; // top left is blocked, no path
        
        int rows = grid.size();
        int cols = grid[0].size();

        if (rows == 1 && cols == 1 && grid[0][0] == 0) return 0; // no moves needed, already valid exit (?)
        if (grid[rows-1][cols-1] == 1) return -1; // bottom right is blocked, no path
        
        // initialize a queue with the first cell and loop until queue is empty
        std::queue<pair<int,int>> cellQueue; // pairs of <row,col> coordinates; FIFO order
        
        cellQueue.push({0,0});
        grid[0][0] = 1; // mark start cell as visited (overwrite in-place for efficiency)
        int minMoves = 0;

        while (!cellQueue.empty()) {
            // get number of queued cells
            int currSize = cellQueue.size();

            // loop through cells in queue
            for (int i=0; i<currSize; i++) {
                pair<int,int> cell = cellQueue.front();

                if (cell.first == rows-1 && cell.second == cols-1) {
                    // reached exit; it would be marked by neighbor, but that means it was unvisited/valid before
                    return minMoves;
                }
                else {                    
                    // enqueue valid, unvisited neighbors and mark them visited in the grid
                    if (cell.first-1 >= 0 && grid[cell.first-1][cell.second] == 0) {
                        // empty top neighbor
                        cellQueue.push({cell.first-1,cell.second});
                        grid[cell.first-1][cell.second] = 1;
                    }
                    if (cell.second-1 >= 0 && grid[cell.first][cell.second-1] == 0) {
                        // empty left neighbor
                        cellQueue.push({cell.first,cell.second-1});
                        grid[cell.first][cell.second-1] = 1;
                    }
                    if (cell.first+1 < rows && grid[cell.first+1][cell.second] == 0) {
                        // empty bottom neighbor
                        cellQueue.push({cell.first+1,cell.second});
                        grid[cell.first+1][cell.second] = 1;
                    }
                    if (cell.second+1 < cols && grid[cell.first][cell.second+1] == 0) {
                        // empty right neighbor
                        cellQueue.push({cell.first,cell.second+1});
                        grid[cell.first][cell.second+1] = 1;
                    }

                }
                
                // pop this cell and continue
                cellQueue.pop();
            }
            // pass complete, increase move counter
            minMoves++;

        }

        return -1; // did not find exit
    }
};
