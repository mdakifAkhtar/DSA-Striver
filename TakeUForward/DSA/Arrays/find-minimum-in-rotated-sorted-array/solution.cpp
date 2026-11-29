class Solution {
public:
    int findMin(vector<int> &arr)  {
        int n=arr.size();

        int ans=INT_MAX;

        int left=0;
        int right=n-1;

        while(left <= right){
            int mid=left + (right - left)/2;
            
            // Entire search space is sorted
            if(arr[left] <= arr[right]){
                ans=min(ans,arr[left]);
                break;
            }

            // Left half is sorted
            else if(arr[left] <= arr[mid]){
                ans=min(ans,arr[left]);
                left=mid+1; // check for right side
            }
            // right half is sorted
            else{
                ans=min(ans,arr[mid]);
                right=mid-1; // now check for left side
            }

        }
        return ans;
    }
};