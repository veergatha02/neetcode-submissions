class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> m;
        int l=0;
        int ans=0;
        for(int i=0; i<s.size(); i++){
            if(m.find(s[i])!=m.end()){
                //l = m[s[i]]+1;
                l = max(m[s[i]]+1, l);
            }
            m[s[i]] = i;
            ans = max(ans, i-l+1);
        }
        return ans;
    }
};