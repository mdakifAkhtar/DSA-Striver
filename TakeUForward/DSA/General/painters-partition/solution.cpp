class Solution {
public:
    int paint(int A, int B, vector<int>& C) {
        int n=C.size();

        long long low=*max_element(C.begin(),C.end());
        long long high=accumulate(C.begin(),C.end(),0LL);
        long long ans=high;

        while(low <= high){
            long long mid=low + (high-low)/2;
            long long sum=0;
            int painter=1;

            for(int i=0; i<n; i++){
                if(sum + C[i] <= mid){
                    sum=sum + C[i];
                }
                else{
                    painter++;
                    sum=C[i];
                }
            }

            if(painter <= A){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }

        }
        return ((ans % 10000003) * (B% 10000003)) % 10000003;
        
    }
};