class Solution {
public:
    int largestSubarraySumMinimized(vector<int> &a, int k){
        int n=a.size();

        // We cannot create more non-empty subarrays than elements.
        if(k > n){
            return -1;
        }
        // Minimum possible answer.
        int left=*max_element(a.begin(),a.end());
        // Maximum possible answer.
        int right=accumulate(a.begin(),a.end(),0);

        int ans=right;

        while(left <= right){
            int mid=left + (right-left)/2;
            int sum=0;
            int limit=1;

            // Greedily count the required subarrays.
            for(int i=0; i<n; i++){
                if(sum + a[i] <= mid){
                    sum=sum+a[i];
                }
                else{
                    limit++;
                    sum=a[i];
                }
            }

            // If we can use at most k subarrays,
            // try to minimize the maximum sum.
            if(limit <= k){
                ans=mid;
                right=mid-1;
            }
            // We need too many subarrays.
            // Increase the allowed maximum sum.
            else{
                left=mid+1;
            }
        }
        return ans;
    }
};