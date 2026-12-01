class TimeMap {
public:
    TimeMap() {
        
    }
    unordered_map<string, vector<pair<int,string>>> mp;
    void set(string key, string value, int timestamp) {
        
        mp[key].push_back({timestamp, value});    }
    
    string get(string key, int timestamp) {
        int ans=-1;
     
        if(mp.find(key)==mp.end())return"";
        
            auto &vec = mp[key];
            int low=0;
            int high= vec.size()-1;
            while(low<=high){
                int mid=(low+high)/2;
                if(vec[mid].first <= timestamp){
                    ans=mid;
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
            
        
        if(ans==-1)return"";
        else{
            return vec[ans].second;
        }
        
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */