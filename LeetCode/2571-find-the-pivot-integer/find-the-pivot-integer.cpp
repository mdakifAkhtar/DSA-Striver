class Solution {
public:
    //Calculate total = n * (n + 1) / 2.
    //Calculate x = sqrt(total).
   // whether x * x == total.
   //If true, return x; otherwise, return -1

   // T.C (1)

    int pivotInteger(int n) {
        int total=n*(n+1)/2;
        int x=sqrt(total);

        if(x*x == total){
            return x;
        }

        return -1;
    }
};