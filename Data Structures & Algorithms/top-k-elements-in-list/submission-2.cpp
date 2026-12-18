class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(auto &i:nums){
            m[i]++;
        }
        int n=nums.size();
        vector<vector<int>> v(n+1);
        for(auto &i:m){
            v[i.second].push_back(i.first);
        }
        reverse(v.begin(),v.end());
        vector<int> ans;
        int ct=0;
        for(auto &i:v){
            for(auto &el:i){
                ans.push_back(el);
                ct++;
                if(ct==k) return ans;
            }
        }
        return ans;
    }
};
