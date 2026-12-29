class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int> ms, mt, u;
        //vector<int> ms(26), mt(26);
        if(s.size()<t.size()) return "";
        for(int i=0; i<t.size(); i++){
            // cout<<"hello\n";
            //ms[s[i]]++;
            u[t[i]]++;
            mt[t[i]]++;
        }
        cout<<mt.size()<<"\n";
        int head = -1;
        int tail = 0;
        int ans = INT_MAX;
        int flag = 1;
        int start = -1;
        int end = -1;
        //cout<<head<<" "<<s.size();
        int n = s.size();
        while(tail<n){
            //cout<<"hello\n";
            while((head+1<n)&&(mt.size())){
                head++;
                ms[s[head]]++;
                //cout<<tail<<" "<<head<<"\n";
                if(mt.find(s[head])!=mt.end()){
                    if(mt[s[head]]==1){
                        mt.erase(s[head]);
                    }
                    else mt[s[head]]--;
                }
            }
            if(mt.size()) break;
            if(ans>head-tail+1){
                ans = head - tail+1;
                flag = 0;
                start = tail;
                end = head;
                //cout<<start<<" "<<end<<"\n";
                //cout<<tail<<" "<<head<<"\n";
            }

            if(u.count(s[tail]) && ms[s[tail]]==u[s[tail]]){
                mt[s[tail]] = 1;         // had exactly enough, now short
            }
            ms[s[tail]]--;
            tail++;      
            //if(tail<=head && tail<n)
            //tail++;
        }
        if(flag) return "";
        string anss;
        //cout<<start<<" "<<end<<"\n";
        for(int i=start; i<=end; i++){
            anss = anss+s[i];
        }
        return anss;
    }
};
