class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int>ans(num_people,0);
        int i=0;
        int give=1;
        while(candies > 0){

            int actual=min(give,candies); // maybe candies is lest than give
            ans[i] = ans[i]+ actual;
            candies=candies-actual;
            i++; // index increase
            give++; // candies value increase with each index

            if(i == num_people){ // restart with 0 index if candies is remaining
                i=0;
            }
        }
        return ans;
    }
};