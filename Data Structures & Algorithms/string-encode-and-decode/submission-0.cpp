class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(auto &i:strs){
            string s=i;
            int n=s.size();
            ans+=to_string(n);
            ans.push_back('#');
            ans+=i;
        }
        // cout<<ans;
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int ct=0;
        while(ct<s.size()){
            string num="";
            string ss="";
            while(s[ct]!='#'){
                num.push_back(s[ct]);
                ct++;
            }
            ct++;
            int n=stoi(num);
            while(n--){
                ss.push_back(s[ct]);
                ct++;
            }
            ans.push_back(ss);
        }
        return ans;
    }
};
