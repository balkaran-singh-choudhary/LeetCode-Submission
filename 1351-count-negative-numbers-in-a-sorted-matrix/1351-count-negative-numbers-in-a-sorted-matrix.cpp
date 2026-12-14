class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();

        for(int i = 0; i < n; i++) {
            int low = 0;
            int high = m - 1;
            int ans = m;

            while(low <= high) {
                int mid = low + (high - low) / 2;

                if(grid[i][mid] < 0) {
                    ans = mid;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            count += (m - ans);
        }

        return count;
    }
};