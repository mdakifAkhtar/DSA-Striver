class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int n=nums.size();

        int left=0;
        int right=n-1;
        int floor=-1;
        int ceil=-1;

        while(left <= right){
            int mid=left + (right-left)/2;
            if(nums[mid] == x){
                return {x,x};
            }
            else if(nums[mid] < x){
                floor=nums[mid];
                left=mid+1;
            }
            else {
                ceil=nums[mid];
                right=mid-1;
            }
        }
        return {floor,ceil};
   
    }
};