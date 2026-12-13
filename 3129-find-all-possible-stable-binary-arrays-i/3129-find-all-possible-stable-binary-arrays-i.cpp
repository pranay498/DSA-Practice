
class Solution {
public:
    int MOD = 1e9 + 7;
    int dp[1001][1001][2];

    int solve(int zero, int one, int limit, int last) {

        if (zero == 0) {
            return (last == 1 && one <= limit) ? 1 : 0;
        }

        if (one == 0) {
            return (last == 0 && zero <= limit) ? 1 : 0;
        }

        if (dp[zero][one][last] != -1) {
            return dp[zero][one][last];
        }

        long long ans = 0;

        if (last == 0) {
            ans = solve(zero - 1, one, limit, 0) + solve(zero - 1, one, limit, 1);

            if (zero > limit) {
                ans -= solve(zero - limit - 1, one, limit, 1);
            }
        } else {
            ans =
                solve(zero, one - 1, limit, 0) + solve(zero, one - 1, limit, 1);

            if (one > limit) {
                ans -= solve(zero, one - limit - 1, limit, 0);
            }
        }

        return dp[zero][one][last] = (ans % MOD + MOD) % MOD;
    }

    int numberOfStableArrays(int num_zeros, int num_ones, int limit) {

        memset(dp, -1, sizeof(dp));

        return (solve(num_zeros, num_ones, limit, 0) +
                solve(num_zeros, num_ones, limit, 1)) %
               MOD;
    }
};
