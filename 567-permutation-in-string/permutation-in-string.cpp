class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) return false;
        int low_s1=0;
        int high_s1=s1.size()-1;

        unordered_map<char,int>f_s1;
        for(auto x:s1){
            f_s1[x]++;
        }
        int low_s2=0;
        int high_s2=s1.size()-1;
        unordered_map<char,int>f_s2;
        for(int i =low_s2;i<=high_s2;i++){
            f_s2[s2[i]]++;
        }

        while(high_s2<s2.size()){
            if(f_s1 == f_s2) return true;
            else{
                f_s2[s2[low_s2]]--;
                if(f_s2[s2[low_s2]]==0)f_s2.erase(s2[low_s2]);
            }
            low_s2++;
            high_s2++;
            if (high_s2 < s2.size()) {
                f_s2[s2[high_s2]]++;
            }
        }


        return false;
    }
};