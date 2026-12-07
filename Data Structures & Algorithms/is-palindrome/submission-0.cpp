class Solution {
public:
    bool isPalindrome(string s) {
        string temp;
        char a;
        for(int i=0; i<s.size(); i++){
            if(((s[i]>='a')&&(s[i]<='z'))||((s[i]>='0')&&(s[i]<='9'))){
                temp = temp + s[i];
            }
            if(((s[i]>='A')&&(s[i]<='Z'))){
                a = 'a' + s[i]-'A'; 
                temp = temp + a;
            }
        }
        for(int i=0; i<temp.size(); i++){
            if(temp[i]!=temp[temp.size()-1-i]) return false;
        }
        
        return true;
    }
};
