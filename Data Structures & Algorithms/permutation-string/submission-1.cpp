class Solution {
public:
    bool valid(vector<int> &v1, vector<int> &v2){
        for(int i=0;i<26;i++){
            if(v1[i]!=v2[i]) return 0;
        }
        return 1;
    }
    bool checkInclusion(string s1, string s2) {
        int n1=s1.size();
        int n2=s2.size();
        if(n1>n2) return 0;
        vector<int> v1(26,0);
        vector<int> v2(26,0);

        for(int i=0;i<n1;i++){
            v1[s1[i]-'a']++;
            v2[s2[i]-'a']++;
        }
        int i=0;
        int j=n1-1;
        int ct=0;
        for(int l=0;l<26;l++){
            if(v1[l]==v2[l]) ct++;
    }
        while(j<n2){
            if(ct==26) return 1;

            if(v2[s2[i]-'a']==v1[s2[i]-'a']) ct--;
            v2[s2[i]-'a']--;
            if(v2[s2[i]-'a']==v1[s2[i]-'a']) ct++;
            i++;
            j++;
            
            if(j<n2){
                if(v2[s2[j]-'a']==v1[s2[j]-'a']) ct--;
                v2[s2[j]-'a']++;
                if(v2[s2[j]-'a']==v1[s2[j]-'a']) ct++;
            }
            
        }
        return ct==26;
        
    }
};
