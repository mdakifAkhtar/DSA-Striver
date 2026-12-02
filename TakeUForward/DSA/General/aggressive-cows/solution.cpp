class Solution {
public:
    bool canPlace(vector<int>&nums,int k,int dist){
        int count=1;
        // Place the first cow in the first stall.
        int lastPosition=nums[0];

        for(int i=1; i<nums.size(); i++){
            // Check the distance from the last placed cow.
            if(nums[i] - lastPosition >= dist){
                // Place another cow here.
                count++;
                // Update the last placed cow's position.
                lastPosition=nums[i];
            }
            // We have successfully placed all cows.
            if(count==k){
                return true;
            }
        }
        return false;
    }

    int aggressiveCows(vector<int> &nums, int k) {
        int n=nums.size();
        if(k > n){
            return -1;
        }
        // Sort stall positions.
        sort(nums.begin(),nums.end());
        // Minimum possible distance.
        int low=1;
         // Maximum possible distance.
        int high=nums[n-1]-nums[0];

        int ans=0;
        while(low <= high){
            int mid=low + (high - low)/2;

            if(canPlace(nums,k,mid)){
                // This distance is possible.
                ans=mid;
                // Try to find a larger distance.
                low=mid+1;
            }
            else{
                // This distance is too large.
                high=mid-1;
            }
        }
        return ans; 
    }
};