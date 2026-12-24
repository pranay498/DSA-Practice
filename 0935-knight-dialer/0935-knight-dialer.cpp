class Solution {
public:
#define ll long long
    const int mod = 1e9 + 7;
    vector<vector<int>> a = {{4, 6}, {6, 8},    {7, 9}, {4, 8}, {0, 3, 9},
                             {},     {0, 1, 7}, {2, 6}, {1, 3}, {2, 4}};
    int func(int n, int x, vector<vector<int>>& dp) {
        if (n == 0)
            return 1;
        if (dp[n][x] != -1)
            return dp[n][x];
        ll ans = 0;
        for (auto it : a[x]) {
            ans = (ans + func(n - 1, it, dp)) % mod;
        }
        return dp[n][x] = ans;
    }

    int knightDialer(int n) {
        vector<vector<int>> dp(n, vector<int>(10, -1));
        ll ans = 0;
        for (int i = 0; i <= 9; i++) {
            ans = (ans + func(n - 1, i, dp)) % mod;
        }
        return ans;
    }
};