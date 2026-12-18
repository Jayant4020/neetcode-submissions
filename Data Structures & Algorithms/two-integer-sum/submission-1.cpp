class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> v;
        int n=nums.size();
        for(int i=0;i<n;i++){
            v.push_back({nums[i],i});
        }

        sort(v.begin(),v.end());

        int l=0,m=n-1;
        while(l<m){
            if(v[m].first+v[l].first>target){
                m--;
            }
            else if(v[m].first+v[l].first<target){
                l++;
            }
            else if(v[m].first+v[l].first==target){
                if(v[l].second>v[m].second) return {v[m].second,v[l].second};
                return {v[l].second,v[m].second};
            }

        }
            return {};
    }
};
