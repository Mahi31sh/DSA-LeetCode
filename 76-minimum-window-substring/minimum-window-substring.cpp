class Solution {
public:
    bool valid(unordered_map<char,int>&ft,unordered_map<char,int>&fs){
        for(auto x: ft){
            if(fs[x.first]<x.second)return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        if (t.empty() || s.empty() || t.size() > s.size())
            return "";

        int low=0;
        int min_len=INT_MAX;
        int start=-1;
        unordered_map<char,int>ft;
        for(auto x:t){
            ft[x]++;
        }
        unordered_map<char,int>fs;
        for(int high=0;high<s.size();high++){
            fs[s[high]]++;
            while(valid(ft,fs)){
                int len= high-low+1;
                if (len < min_len) {
                    min_len = len;
                    start = low;
                }
                fs[s[low]]--;
                if(fs[s[low]]==0)fs.erase(s[low]);
                low++;
            }
        }
        if(start!=-1){
            return s.substr(start, min_len);
        }
        else return "";
    }
};
