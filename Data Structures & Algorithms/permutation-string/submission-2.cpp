class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<char, int> m1, m2;
        int left = 0;
        for(int i=0; i<s1.size(); i++){
            m1[s1[i]] ++;
        }
        
        m2 = m1;
        //cout<<m2.size()<<"\n";
        for(int i=0; i<s2.size(); i++){
            //cout<<m2.size()<<"\n";
            if(m2.size()==0){
                return true;
            }
            if(left>=s2.size()) return false;
            if(m1.find(s2[i])==m1.end()){
                left = i+1;
                m2 = m1;
            }
            else if((m1.find(s2[i])!=m1.end())&&(m2.find(s2[i])==m2.end())){
                
                m2[s2[left]]++;
                left++;
                if(m2[s2[i]]==1){
                    m2[s2[i]]--;
                    m2.erase(s2[i]);
                    //cout<<s2[i]<<" "<<m2.size()<<"\n";
                }
                //cout<<left<<" "<<m2.size()<<"\n";
            }
            else{
                if(m2[s2[i]]==1){
                    m2[s2[i]]--;
                    m2.erase(s2[i]);
                    //if(m2.size()==0) return true;
                }
                else m2[s2[i]]--;

            }
            //cout<<s2[i]<<" "<<left<<" "<<i<<" "<<m2.size()<<"\n";
        }
        if(m2.size()==0){
            return true;
        }
        return false;

    }
};
