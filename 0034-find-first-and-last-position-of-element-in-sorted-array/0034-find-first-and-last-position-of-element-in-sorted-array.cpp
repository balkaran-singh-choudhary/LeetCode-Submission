class Solution{
public:
    vector<int> searchRange(vector<int> &nums, int target) {
        //first occurance 
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int ans1 = n;
        while(low<=high) {
            int mid = (low+high)/2;
            if(nums[mid] >= target) {
                ans1 = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }
        //last occurance
          low = 0;
         high = n-1;
          int ans2 = n;
        while(low<=high) {
            int mid = (low+high)/2;
            if(nums[mid] <= target) {
                ans2 = mid;
               low=mid+1;
            }
            else {
                high = mid-1;
            }
        }
        if(ans1 == n || ans2 == n || nums[ans1] != target || nums[ans2] != target) {
            return {-1,-1};
        }
        return {ans1,ans2};
    }
};