class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int countzero=0;
        vector<int> ans(nums.size(), 0);
        int prod = 1;
        for(int i=0;i<nums.size(); i++){
            if(nums[i]!=0){
                prod = prod*nums[i];
            }
            if(nums[i]==0){
                countzero++;
            }
            
        }
        if(countzero>1){
            return ans;
        }
        if(countzero == 1){
            for(int i=0; i<nums.size(); i++){
                if(nums[i]==0){
                    ans[i] = prod;
                }
            }
            return ans;
        }
        for(int i=0; i<nums.size(); i++){
            ans[i] = prod/nums[i];
        }
        return ans;

    }
};
