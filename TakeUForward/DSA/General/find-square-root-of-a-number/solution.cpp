class Solution {
public:
    int floorSqrt(int n)  {
        int left =0;
        int right =n;
        int ans=0;

        while(left <= right){
            int mid=left + (right-left)/2;

            if(1LL *mid * mid <= n){ // 1 LL means long long convert integer over flow
                ans=mid;
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return ans;
    }
};