class TimeMap {
public:

    string search(vector<pair<int,string>> &v, int t){
        int i=0;
        int j=v.size()-1;
        int ans=-1;
        while(i<=j){
            int mid = i + (j-i)/2;

            if(v[mid].first<=t){
                i=mid+1;
                ans=mid;
            }
            else{
                j=mid-1;
            }
        }
        
        return (ans==-1)? "" : v[ans].second;
    }
    
        unordered_map<string,vector<pair<int,string>>> m;
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(m.find(key)==m.end()) return "";

        return search(m[key],timestamp);
    }
};
