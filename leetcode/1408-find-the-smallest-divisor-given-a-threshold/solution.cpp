class Solution {
public:

int max(vector<int>& nums){
    int maxi = INT_MIN;
    int n = nums.size();
    for(int i = 0; i<n; i++){
        maxi = std::max(maxi, nums[i]);
    }
    return maxi;
}

int SumByD(vector<int>& nums, int div){
    int sum = 0;
    int n = nums.size();
    for(int i = 0; i<n; i++){
        sum = sum + ceil((double)(nums[i])/ (double)(div));
    }
    return sum;
}
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low = 1;
        int high = max(nums);
        
        while(low<=high){
            int mid = (low + high)/2;
            if(SumByD(nums, mid) <= threshold){
                
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
