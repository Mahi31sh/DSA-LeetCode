class Solution {
public:
    int mySqrt(int x) {
        int low=0;
        int high =x;
        while(low<=high){
            int mid= low+(high-low)/2;
            long long multi = 1LL * mid * mid;
            if(multi==x)return mid;
            else if(multi>x)high=mid-1;
            else if(multi<x)low=mid+1;
        }   
        return high;
    }
};