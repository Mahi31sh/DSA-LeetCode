class Solution {
public:
    vector<int> findClosestElements(vector<int>& nums, int k, int x) {
        int low=0;
        int high = nums.size() - 1;

        while (high - low + 1 > k) {

            if (abs(nums[low] - x) > abs(nums[high] - x)) {
                low++;
            }
            else {
                high--;
            }
        }
        vector<int>ans;
        for(int i =low;i<=high;i++){
            ans.push_back(nums[i]);
        }
        return ans;
    }
};