class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n = len(nums)

        pref = [1] * n

        # Longest non-decreasing subarray ending at i
        for i in range(1, n):
            if nums[i] >= nums[i - 1]:
                pref[i] += pref[i - 1]

        suff = [1] * n

        # Longest non-decreasing subarray starting at i
        for i in range(n - 2, -1, -1):
            if nums[i] <= nums[i + 1]:
                suff[i] += suff[i + 1]

        ans = max(max(pref), max(suff))

        # Try modifying every index
        for i in range(n):
            left = pref[i - 1] if i > 0 else 0
            right = suff[i + 1] if i < n - 1 else 0

            if i > 0 and i < n - 1 and nums[i - 1] <= nums[i + 1]:
                ans = max(ans, left + right + 1)
            else:
                ans = max(ans, max(left, right) + 1)

        return ans