class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> m;
        for(auto &i:nums){
            m[i]++;
        }

        vector<pair<int,int>> v;
        for(auto &i:m){
            v.push_back({i.second,i.first});

        }
        sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
    

};
