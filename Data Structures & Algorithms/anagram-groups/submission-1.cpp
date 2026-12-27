class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<int> v;
        map<vector<int>, vector<string>> m;
        for(int i=0; i<n; i++){
            v.clear();
            for(int j=0; j<strs[i].size(); j++){
                v.push_back(strs[i][j]-'a');
            }
            sort(v.begin(), v.end());
            m[v].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto it=m.begin(); it!=m.end(); it++){
            ans.push_back(it->second);
        }
        return ans;
    }
};
