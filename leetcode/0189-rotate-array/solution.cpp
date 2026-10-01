class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();

        int m = k%n;

        std::vector<int> arr(n);

        for(int i = 0; i<m; i++){
           arr[i] = nums[n-m+i];
        }

        for(int i = m; i<n; i++){
            arr[i] = nums[i-m];
        }
        
        for(int i = 0; i<n; i++){
            nums[i] = arr[i];
        }
    }
};
