class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>> m;
        for(auto &el:strs){
            vector<int> temp(26,0);
            for(auto &i:el){
                temp[i-'a']++;
            }
            m[temp].push_back(el);
        }

        vector<vector<string>> ans;
        for(auto &el:m){
            vector<string> v;
            for(auto &it:el.second){
                v.push_back(it);
            }
            ans.push_back(v);
        }


        return ans;
    }
};
