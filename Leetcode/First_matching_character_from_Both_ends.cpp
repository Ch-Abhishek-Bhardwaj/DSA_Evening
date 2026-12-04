class Solution {
public:
    int firstMatchingIndex(string s) {
        int n= s.size();
        int ans=-1;
        for(int i=0;i<=n/2;i++){
            if(s[i]==s[n-i-1]){
                
                return i;
            }
        }
        return ans;
    }
};