class Solution {
public:
    bool isPalindrome(string s) {

        string ss="";
        for(auto &i:s){
            if((i>='a' && i<='z') || (i>='0' && i<='9')){
                ss.push_back(i);
            }
            if((i>='A' && i<='Z')){
                
                ss.push_back(tolower(i));
            }
        }
        cout<<ss;

        int i=0;
        int j=ss.size()-1;
        while(i<j){
            if(ss[i]!=ss[j]) return 0;
            i++;
            j--;
        }
        return 1;
    }
};
