class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        int n=nums.size();

        int left=0;
        int right=n-1;

        while(left < right){
            int mid=left + (right - left)/2;

            if(nums[mid] > nums[right]){ 
                left=mid+1; // means smaller is  right side.
            }
            else{
                right=mid; // smaller is left side
            }
        }
        return left;
    }
};