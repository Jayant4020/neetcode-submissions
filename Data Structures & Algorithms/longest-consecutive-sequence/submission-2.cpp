class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(auto &i:nums){
            s.insert(i);
        }
        int ans=0;
        for(auto &i:nums){
            
            if(s.find(i-1)==s.end()){
            auto it =s.find(i);
            int n=i;
            int ct=0;
            while(it!=s.end()){
                it=s.find(n+1);
                n++;
                ct++;
                
            }
                ans=max(ans,ct);
            }
        }
        return ans;
    }
};
