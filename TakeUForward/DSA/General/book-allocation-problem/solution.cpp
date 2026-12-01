class Solution {
public:
    int findPages(vector<int> &nums, int m)  {
        int n=nums.size();

        // More students than books: impossible
        if(m > n){
            return -1;
        }

        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        int ans=-1;

        while(low <= high){
            int mid=low + (high-low)/2;
            int sum=0;
            int consecutive=1;

            for(int i=0; i<n; i++){
                if(sum + nums[i] <= mid){
                    sum=sum+nums[i];
                }
                else{
                    consecutive++;
                    sum=nums[i];
                }
            }
            if(consecutive <= m){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
        
    }
};