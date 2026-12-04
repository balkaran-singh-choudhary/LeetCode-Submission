class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int ans = 0;
        int high = *max_element(piles.begin(),piles.end());
        while(low<=high) {
            long long  timetaken = 0;
             int mid = (low+high)/2;
            for(int i=0;i<n;i++) {
            timetaken += ceil((double)piles[i]/mid);
            }
            if(timetaken <= h ){
                ans = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }

        }
        return ans;
    }
};