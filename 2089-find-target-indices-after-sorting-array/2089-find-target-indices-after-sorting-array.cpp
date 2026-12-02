class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int ans1 = n;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] >= target) {
                ans1 = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        low = 0;
        high = n - 1;
        int ans2 = n;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] > target) {
                ans2 = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        vector<int> result;

        for (int i = ans1; i < ans2; i++) {
            result.push_back(i);
        }

        return result;
    }
};