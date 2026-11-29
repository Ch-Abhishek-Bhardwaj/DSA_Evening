class Solution {
public:
    int smallestEvenMultiple(int n) {
        int m = 2;
        int ans;
        for(int i=1;i<=m*n;i++){
            if((i%n==0)&& (i%m==0)){
                ans =i;
                return i;
            }
        }
        return ans;
    }
};