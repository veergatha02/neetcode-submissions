class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        map<vector<int>, int> m;
        vector<int> temp;
        vector<vector<int>> ans;
        int head, tail;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size(); i++){
            temp.clear();
            head = i-1;
            tail = i+1;
            while(head>=0 && tail<nums.size()){
                if(nums[i]+nums[head]+nums[tail]==0){
                    temp.clear();
                    temp.push_back(nums[head]);
                    temp.push_back(nums[i]);
                    temp.push_back(nums[tail]);
                    sort(temp.begin(), temp.end());
                    if(m.contains(temp)){
                        head--;
                        tail++;
                        continue;
                    }
                    else{
                        head--;
                        tail++;
                        ans.push_back(temp);
                        m[temp]++;
                        temp.clear();
                    }

                }
                else if(nums[i]+nums[head]+nums[tail]>0){
                    head--;
                }
                else if(nums[i]+nums[head]+nums[tail]<0){
                    tail++;
                }

            }
        }
        return ans;
    }
};
