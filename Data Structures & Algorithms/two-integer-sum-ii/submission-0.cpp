class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int head = 0;
        int tail = nums.size()-1;

        while(head<tail){
            if(nums[head]+nums[tail]==target){
                vector<int> ans(2);
                ans[0] = head+1;
                ans[1] = tail+1;
                return ans;
            }
            if(nums[head]+nums[tail]<target){
                head++;
            }
            if(nums[head]+nums[tail]>target){
                tail--;
            }
            if(head==tail) break;
        }
        vector<int> ans(2);
        ans[0] = head;
        ans[1] = tail;
        return ans;

    }
};
