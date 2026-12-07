class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        vector<int> vec;
        map<int, int> m;
        for(int i=0; i<nums.size(); i++){
            if(m[nums[i]]){
                continue;
            }
            else{
                vec.push_back(nums[i]);
                m[nums[i]]++;

            }
        }
        sort(vec.begin(), vec.end());
        int ans = 0;
        int temp =1;
        //for(int i=0; i<nums.size(); i++) cout<<nums[i]<<"\n";
        for(int i=1; i<vec.size(); i++){
            if(vec[i]==vec[i-1]+1){
                temp++;
                //if(ans<temp) cout<<nums[i]<<"\n";
                ans = max(ans, temp);
                
                continue;
            }
            temp = 1;
        }
        ans = max(ans, temp);
        return ans;
    }
};
