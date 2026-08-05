class Solution {
public:
    int solve(vector<int>& nums, int i, int n, vector<int>& dp) {
        if (i > n)
            return 0;

        if (dp[i] != -1)
            return dp[i];

        int steal = nums[i] + solve(nums, i + 2, n, dp);
        int skip = solve(nums, i + 1, n, dp);

        return dp[i] = max(steal, skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int steal = nums[0] + solve(nums, 2, n - 2, dp1);
        int skip = solve(nums, 1, n - 1, dp2);

        return max(steal, skip);
    }
};