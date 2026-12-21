class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0;
        int j=0;
        int n=s.size();
        int ans=0;
        vector<int> v(26,0);
        while(j<n){
            v[s[j]-'A']++;
            int sz=j-i+1;
            int maxi=0;
            for(int l=0;l<26;l++){
                maxi=max(maxi,v[l]);
            }
            while(sz-maxi>k ){
                v[s[i]-'A']--;
                i++;
                sz=j-i+1;
                // for(int l=0;l<26;l++){
                // maxi=max(maxi,v[l]);
                // }
            }
            
            ans=max(ans,sz);
            j++;
        }
        return ans;
    }
};
