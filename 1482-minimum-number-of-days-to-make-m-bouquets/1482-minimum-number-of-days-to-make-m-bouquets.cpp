class Solution {
public:
    bool possible(vector<int>& bloomDay,int day,int m,int k) {
        int count = 0;
        int nobouque = 0;
        for(int i=0;i<bloomDay.size();i++) {
            if(bloomDay[i] <= day) {
                count++;
            }
            else{
                nobouque += count/k;
                count = 0;
            }
        }
         nobouque += count/k;
         return nobouque >= m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        long long a = (long long)m * k;
        if(a>n) return -1;
        int maxi = INT_MIN;
        int mini = INT_MAX;
        for(int i=0;i<n;i++) {
            maxi = max(maxi,bloomDay[i]);
            mini = min(mini,bloomDay[i]);
            }
            int low = mini;
            int high = maxi;
            while(low<=high) {
                int mid = low + (high-low)/2;
                if(possible( bloomDay,mid, m, k)) {
                    high = mid-1;
                }
                else {
                    low = mid+1;
                }
            }

        return low;
    }
};