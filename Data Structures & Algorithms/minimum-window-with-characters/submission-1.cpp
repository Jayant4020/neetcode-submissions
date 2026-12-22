class Solution {
public:
    bool valid (unordered_map<char,int> &m1,unordered_map<char,int> &m2 ){
        for(auto &i:m2){
            if(m1[i.first]<=i.second) return 0;
        }
        return 1;
    }
    bool valid2 (unordered_map<char,int> &m1,unordered_map<char,int> &m2 ){
        for(auto &i:m2){
            if(m1[i.first]<i.second) return 0;
        }
        return 1;
    }
    string minWindow(string s, string t) {
        int n1=s.size();
        int n2=t.size();

        if(n2>n1) return "";

        unordered_map<char,int> m1;
        unordered_map<char,int> m2;

        for(auto &i:t){
            m2[i]++;
        }
        
        int i=0;
        int ans=n1+n2;
        int ansi=0;
        int ansj=n1-1;
        for(int j=0;j<n1;j++){
            m1[s[j]]++;

            while(valid2(m1,m2)){
                m1[s[i]]--;
                if(valid2(m1,m2)) i++;
                else {
                    m1[s[i]]++;
                    break;
                }
                
            }

            if(j-i<ans && valid2(m1,m2)){
                ans=j-i;
                ansi=i;
                ansj=j;
            }
        }
        string ss="";
        for(int k=ansi;k<=ansj;k++){
            ss.push_back(s[k]);
        }
        if(valid2(m1,m2)) return ss;
        return "";

    }
};
