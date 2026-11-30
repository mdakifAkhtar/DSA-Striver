class Solution {
public:
    int roseGarden(int n,vector<int> nums, int k, int m) {
        if((long long)m * k > n){
            return -1;
        }
        int left=*min_element(nums.begin(),nums.end());
        int right=*max_element(nums.begin(),nums.end());
        int ans=-1;

        while(left <= right){
            int mid=left + (right - left)/2;
            int flowers=0;
            int bouquets=0;

            for(int i=0; i<n; i++){
                if(nums[i] <= mid){
                    flowers++;
                    if(flowers==k){
                        bouquets++;
                        flowers=0;
                    }
                }
                else{
                    flowers=0;
                }
            }

            if(bouquets >= m){
                ans=mid;
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        return ans;
  }
};