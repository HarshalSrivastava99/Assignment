class Solution {
public:
    int dp[101];
    int solve(vector<int>& nums, int i, int n) {
        if (i > n)
            return 0;
        if (dp[i] != -1)
            return dp[i];

        int take = nums[i] +
                   solve(nums, i + 2, n); // steals ith house and moves to i+2
        int skip = solve(nums, i + 1,
                         n); // skip this house now we can move to adjacent hose
        return dp[i] = max(take, skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1)
            return nums[0];

        if (n == 2)
            return max(nums[0], nums[1]);

        memset(dp, -1, sizeof(dp));
        // case 1 take first house 0th index
        int take_0th_house = solve(nums, 0, n - 2);
        memset(dp, -1, sizeof(dp));
        // case 2 take second house 1th index
        int take_1st_house = solve(nums, 1, n - 1);
        return max(take_0th_house, take_1st_house);
    }
};