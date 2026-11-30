class Solution {
public:
    int minimumRateToEatBananas(vector<int> nums, int h) {
        int n=nums.size();
        if(n > h){
            return -1;
        }
        int left=1;
        int right=*max_element(nums.begin(),nums.end());
        int ans=right; // beacuse when we divide by largest number than become all 1 and all element with 1 sum is n.

        while(left <= right){
            int mid=left + (right - left)/2;
            long long sum=0;
            
            for(int i=0; i<n; i++){
                sum=sum+(nums[i]+mid-1)/mid;
            }
            if(sum <= h){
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
