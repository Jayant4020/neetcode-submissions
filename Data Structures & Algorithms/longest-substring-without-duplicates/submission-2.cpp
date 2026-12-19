class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int i=0;
        int j=0;
        int ans=0;
        vector<int> v(128,0);
        while(j<n){
            if(v[s[j]]==0){
                v[s[j]]=1;
                j++;
            }
            else{
                while(v[s[j]]==1){
                    v[s[i]]=0;
                    i++;
                }
            }
            ans=max(ans,j-i);
        }
        return ans;
    }
};
