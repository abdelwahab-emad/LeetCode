class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n, 2), suf(n, 2);
        pre[0] = 1;
        suf[n - 1] = 1;
        for (int i = 2; i < n; i++)
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                pre[i] = pre[i - 1] + 1;

        for (int i = n - 3; i >= 0; i--)
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1])
                suf[i] = suf[i + 1] + 1;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, pre[i - 1] + 1);
            if (i < n - 1) ans = max(ans, suf[i + 1] + 1);
            if (i == 0 || i == n - 1) continue;
            int sum = nums[i + 1] - nums[i - 1];
            if (sum % 2 != 0) continue;
            int d = sum / 2;
            int left = 1, right = 1;
            if (i >= 2 && nums[i - 1] - nums[i - 2] == d) left = pre[i - 1];
            if (i + 2 < n && nums[i + 2] - nums[i + 1] == d) right = suf[i + 1];
            ans = max(ans, left + 1 + right);
        }
        return ans;
    }
};