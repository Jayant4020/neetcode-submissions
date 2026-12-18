class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        for(auto &el:strs){
            string temp(26,0);
            for(auto &i:el){
                temp[i-'a']++;
            }
            m[temp].push_back(el);
        }

        vector<vector<string>> ans;
        for(auto &el:m){
            
            ans.push_back(el.second);
        }


        return ans;
    }
};
