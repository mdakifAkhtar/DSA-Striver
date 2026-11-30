class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        
        int left=*max_element(weights.begin(),weights.end()); //   Minimum possible capacity (heaviest package).
        int right=accumulate(weights.begin(),weights.end(),0); //    Maximum possible capacity (all packages together).
        int ans=right;

        while(left <= right){
            int mid=left + (right-left)/2;
            int daysRequired=1; // satrt with day 1.
            int sum=0;

            for(int i=0; i<n; i++){
                if(sum + weights[i] <= mid){
                    sum=sum+weights[i];
                }
                else{
                    daysRequired++;
                    sum=weights[i];
                }
                
            }
            if(daysRequired <= days){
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