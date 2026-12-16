class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 1), suf(n, 1);
        for (int i = 1; i < n; i++)
            if (nums[i - 1] <= nums[i])
                pre[i] = pre[i - 1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1])
                suf[i] = suf[i + 1] + 1;

        int ans = 1;
        for (int i = 0; i < n; i++) {
            if (i > 0)
                ans = max(ans, pre[i - 1] + 1);
            if (i < n - 1)
                ans = max(ans, suf[i + 1] + 1);
            if (i > 0 && i < n - 1 && nums[i - 1] <= nums[i + 1])
                ans = max(ans, pre[i - 1] + 1 + suf[i + 1]);
        }
        return ans;
    }
};