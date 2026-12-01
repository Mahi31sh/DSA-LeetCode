class Solution {
public:
    int func(vector<int>weights, int mid){
        int cur_wt=0;
        int days=1;
        for(int i =0;i<weights.size();i++){
            if(cur_wt+weights[i]<=mid){
                cur_wt+=weights[i];
                continue;
            }
            else{
                days++;
                cur_wt=weights[i];
            }
        }
        return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high=0;
        for(int i =0;i<weights.size();i++){
            high+=weights[i];
        }
        int mid;
        int res=INT_MAX;
        while(low<=high){
            mid=low+(high-low)/2;
            int day=func(weights, mid);
            if(day>days)low=mid+1;
            else if(day<=days){
                res=min(res,mid);
                high=mid-1;
            }
        }
        return res;
    }
    
};