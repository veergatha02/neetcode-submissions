class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> v1(26), v2(26);
        if(s1.size()>s2.size()) return false;
        for(int i=0; i<s1.size(); i++){
            v1[s1[i]-'a']++;
            v2[s2[i]-'a']++;
        }
        int matches=0;
        for(int i=0; i<26; i++){
            if(v1[i]==v2[i])matches++;
        }
        if(matches==26) return true;
        int left = 0;
        for(int i=s1.size(); i<s2.size(); i++){
            if(matches==26) return true;
            v2[s2[i]-'a']++;
            if(v2[s2[i]-'a']==v1[s2[i]-'a']){
                matches++;
            }
            else if(v2[s2[i]-'a']-1==v1[s2[i]-'a']){
                matches--;
            }
            int index = s2[left]-'a';
            v2[index]--;
            if(v2[index]==v1[index]){
                matches++;
            }
            else if(v2[index]+1==v1[index]){
                matches--;
            }
            left++;
        }
        if(matches == 26) return true;
        return false;

    }
};
