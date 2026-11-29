class Solution {
public:
    int countDigits(int num) {
        int x = num;
        int ans = 0;
        vector<int> arr;
        while(x>0){
            int y = x%10;
            arr.push_back(y);
            x= x/10;
        }
        for(int i=0;i<arr.size();i++){
            if(num%arr[i]==0){
                ans++;
            }
        }
        return ans;
    }
};