class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        int n=arr.size();

        int start=-1;
        int last=-1;

        // Find start occurrence
        int left=0;
        int right=n-1;
        
        while(left <= right){
            int mid=left + (right-left)/2;

            if(arr[mid] == target){
                start=mid;
                right=mid-1;
            }
            else if(arr[mid] < target){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        
        // Find last occurrence
        left=0;
        right=n-1;

        while(left <= right){
            int mid=left + (right - left)/2;

            if(arr[mid] == target){
                last=mid;
                left=mid+1;
            }
            else if(arr[mid] < target){
                left=mid+1;
            }
            else {
                right=mid-1;
            }
        }

        if(start == -1){
            return 0;
        }

        return last-start+1;
    }
};