class Solution {
public:
    void fill(vector<vector<int>>& grid, int row, int col, int size, int& val) {
        if (size == 1) {
            grid[row][col] = val++;
            return;
        }

        int half = size / 2;

        fill(grid, row, col + half, half, val);
        fill(grid, row + half, col + half, half, val);
        fill(grid, row + half, col, half, val);
        fill(grid, row, col, half, val);
    }

    vector<vector<int>> specialGrid(int n) {
        int size = 1 << n;
        vector<vector<int>> grid(size, vector<int>(size));

        int val = 0;

        fill(grid, 0, 0, size, val);

        return grid;
    }
};