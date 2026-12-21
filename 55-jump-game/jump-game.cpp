class Solution {
    bool jump(vector<int>& dp, int i, vector<int>& nums) {

        if(i >= nums.size()-1)
            return true;

        if(dp[i] != -1)
            return dp[i];

        for(int j = 1; j <= nums[i]; j++) {

            if(jump(dp, i+j, nums)) {
                return dp[i] = 1;
            }
        }

        return dp[i] = 0;
    }

public:
    bool canJump(vector<int>& nums) {

        vector<int> dp(nums.size(), -1);

        return jump(dp, 0, nums);
    }
};