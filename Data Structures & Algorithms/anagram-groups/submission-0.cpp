class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<int>> v(n, vector<int>(26, 0));
        for(int i=0; i<n; i++){
            for(int j=0; j<strs[i].size(); j++){
                v[i][strs[i][j]-'a']++;
            }
        }
        map<vector<int>, vector<int>> m;
        for(int i=0; i<n; i++){
            m[v[i]].push_back(i);
        }
        vector<vector<string>> ans;
        for(auto it = m.begin(); it != m.end(); ){
            vector<string> temp;
            for(int i=0; i<it->second.size(); i++){
                temp.push_back(strs[it->second[i]]);
            }
            ans.push_back(temp);
            it++;
        }
        return ans;

    }
};
