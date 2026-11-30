class Solution {
public:
    int smallestDivisor(vector<int> &nums, int limit) {
        //    Time: O(N × log(max(nums)))
        int n=nums.size();
        int right=*max_element(nums.begin(),nums.end());
        int ans=right; // max element
        int left=1; // minimum dividor need to positive greater than equal to 1

        while(left <= right){
            int mid=left + (right-left)/2;
            int sum=0;

            for(int i=0; i<n; i++){
                sum=sum + (nums[i] + mid -1)/mid; // ceil value
            }
            if(sum <= limit){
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