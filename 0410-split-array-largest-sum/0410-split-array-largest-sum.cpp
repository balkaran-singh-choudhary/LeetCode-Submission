class Solution {
public:
     int subarray(vector<int>& nums, int cap) {
        int n = nums.size();
        int sb = 1;
        long long values = 0;
        for(int i =0;i<n;i++) {
            if(values+nums[i] > cap) {
                sb++;
                values = nums[i];
            }
            else{
                values += nums[i];
            }
        }
        return sb;
     }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(),nums.end());
        long long high = accumulate(nums.begin(),nums.end(),0);
        while(low<=high) {
            int mid = low + (high-low)/2;
            int noofsubarray = subarray( nums, mid) ;
                if(noofsubarray <= k) {
                    high = mid-1;
                }
                else{
                    low = mid+1;
                }
        }
      return low;  
    }
};