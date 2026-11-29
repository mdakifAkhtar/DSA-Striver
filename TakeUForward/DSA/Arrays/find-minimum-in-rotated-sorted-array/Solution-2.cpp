class Solution {
   public:
    int findMin(vector<int> &arr) {
        int n = arr.size();

        int left = 0;
        int right = n - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] > arr[right]) {
                left = mid + 1; // minimum element in the right side
            } else {
                right = mid; // minimum number in the left side
            }
        }
        return arr[left];
    }
};