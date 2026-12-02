class Solution {
public:
    double median(vector<int> &arr1, vector<int> &arr2) {
        int n1=arr1.size();
        int n2=arr2.size();

        int i=0;
        int j=0;
        int k=0;

        vector<int>arr(n1+n2);

        while(i <n1 && j <n2){
            if(arr1[i] <= arr2[j]){
                arr[k]=arr1[i];
                i++;
            }
            else{
                arr[k]=arr2[j];
                j++;
            }
            k++;
        }
        while( i < n1){
            arr[k]=arr1[i];
            i++;
            k++;
        }
        while(j <n2){
            arr[k]=arr2[j];
            j++;
            k++;
        }

        int n=arr.size();

        int mid=n/2;

        if(n % 2 != 0){
            return arr[mid];
        }

        return (arr[mid] + arr[mid-1])/2.0;
     
    }
};