class TimeMap {
public:

    string search(vector<pair<int,string>> &v, int t){
        int i=0;
        int j=v.size()-1;

        while(j-i>1){
            int mid = i + (j-i)/2;

            if(v[mid].first<t){
                i=mid;
            }
            else{
                j=mid;
            }
        }
        if(v[j].first<=t) return v[j].second;
        else if(v[i].first<= t) return v[i].second;
        return "";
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
