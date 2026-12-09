#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSizeSubarray(vector<int>& nums, int target) {
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL);

        long long q = target / total;
        long long rem = target % total;

        long long baseLength = q * n;

        if (rem == 0) {
            return (int)baseLength;
        }

        int left = 0;
        int right = 0;

        long long sum = 0;
        long long mini = LLONG_MAX;

        while (right < 2 * n) {
            sum += nums[right % n];

            while (sum > rem && left <= right) {
                sum -= nums[left % n];
                left++;
            }

            if (sum == rem) {
                mini = min(mini, (long long)(right - left + 1));
            }

            right++;
        }

        if (mini == LLONG_MAX) {
            return -1;
        }

        return (int)(baseLength + mini);
    }
};
