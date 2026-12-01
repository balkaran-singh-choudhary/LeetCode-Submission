class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int firstPos = n;
        while(low<=high) {
            int mid = (low+high)/2;
            if(nums[mid] > 0) {
                firstPos = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }
        int countPos = n - firstPos;
         low = 0;
         high = n-1;
        int firstnonneg = n;
        while(low<=high) {
            int mid = (low+high)/2;
            if(nums[mid] >= 0) {
                firstnonneg = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }
        int countneg = firstnonneg;
        return max(countneg,countPos);
    }
};