class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string,int>> v;
        int n=strs.size();
        for(int i=0;i<n;i++){
            string ss=strs[i];
            sort(ss.begin(),ss.end());
            v.push_back({ss,i});
        }

        sort(v.begin(),v.end());
        vector<vector<string>> ans;
        map<string,vector<int>> m;
        for(auto &i:v){
            m[i.first].push_back(i.second);
        }
        for(auto &it:m){
            vector<string> str;
            for(int i=0;i<it.second.size();i++){
                str.push_back(strs[it.second[i]]);
            }
            ans.push_back(str);
        }
        return ans;
    }
};
