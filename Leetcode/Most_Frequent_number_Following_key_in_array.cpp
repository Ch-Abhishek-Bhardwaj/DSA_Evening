class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        vector<int> ans;
        int count =0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==key){
                ans.push_back(nums[i+1]);

            }
        }
        int max =0, n;
        for(int i=0;i<ans.size();i++){
            count =0;
            for(int j=0;j<ans.size();j++){
                if(ans[i]==ans[j]){
                    count++;
                }

            }
            if(count>max){
                max = count;
                n=ans[i];
            }
        }
        return n;
    }
};