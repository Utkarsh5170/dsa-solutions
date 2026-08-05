class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cnt = 0;
        int max = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                cnt++;
            }
            else {
                if (max < cnt) {
                    max = cnt;
                }
                cnt = 0;
            }
        }

        if (max < cnt) {
            max = cnt;
        }

        return max;
    }
};
