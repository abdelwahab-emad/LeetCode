class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n + 1, 0), suffix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        for (int i = n - 1; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }

        long long best = LLONG_MAX;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            long long left = prefix[i + 1] / (i + 1);
            long long right = (i == n - 1) ? 0 : suffix[i + 1] / (n - i - 1);
            long long diff = abs(left - right);
            if (diff < best) {
                best = diff;
                ans = i;
            }
        }
        return ans;
    }
};