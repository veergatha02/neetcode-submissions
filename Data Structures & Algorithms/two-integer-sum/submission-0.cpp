class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, vector<int>> m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]].push_back(i);
        }
        vector<int> ans(2);
        for(int i=0; i<nums.size(); i++){
            if(target==2*nums[i]){
                if(m[nums[i]].size()>=2){
                    ans[0] = m[nums[i]][0];
                    ans[1] = m[nums[i]][1];
                    sort(ans.begin(), ans.end());
                    return ans;
                }
                else continue;

            }
            else if(m[target-nums[i]].size()!=0){
                ans[0] = i;
                ans[1] = m[target-nums[i]][0];
                sort(ans.begin(), ans.end());
                return ans;
            }
        }
        return ans;
    }
};
