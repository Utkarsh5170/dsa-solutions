class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // we just have to find the lower bound of the target
        int n = nums.size();
        int low = 0;
        int high = n-1;
        
        int ans = n;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid] >= target){
                ans = mid;
                high = mid-1;
            }
            else low = mid + 1;
        }
        return ans;
    }
};
