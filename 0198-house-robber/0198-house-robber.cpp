class Solution {
public:

     long long solve(vector<int>& arr) {
        int n = arr.size();
        if (n == 1) return arr[0];
        vector<long long> dp(n, 0);
        dp[0] = arr[0];
        dp[1] = max((long long)arr[0], (long long)arr[1]);
        for (int i = 2; i < n; i++) {
            dp[i] = max(dp[i - 1], arr[i] + dp[i - 2]);
        }
        return dp[n - 1];
    }
    int rob(vector<int>& nums) {

        
 int n = nums.size();
        if (n == 1) return nums[0];
        vector<long long> dp(n, 0);
        dp[0] = nums[0];
        dp[1] = max((long long)nums[0], (long long)nums[1]);
        for (int i = 2; i < n; i++) {
            dp[i] = max(dp[i - 1], nums[i] + dp[i - 2]);
        }
        return dp[n - 1];
    }
};