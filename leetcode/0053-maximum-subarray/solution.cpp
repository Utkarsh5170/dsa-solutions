class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long sum = 0, maxi = LONG_MIN;
        int Start = 0, ansStart = 0, ansEnd = 0;
        for(int i = 0;i<nums.size();i++){
            if(sum == 0) 
            {Start = i;
            
            }
            sum += nums[i];
            if(sum>maxi){
                maxi = sum;
                ansStart = Start;
                ansEnd = i;
            }
            if(sum<0){
                sum = 0;
            }
        }
        return maxi;
    }
};
