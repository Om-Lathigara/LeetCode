class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        int n = nums.size();
        vector<int> bit(n + 1, 0);

        int unlocks = 0, start = 0, mx = 0;

        for (int i = 0; i < n; i++) {
            mx = max(mx, nums[i]);

            if (mx == i + 1) {
                if (start < i) {
                    for (int j = start; j <= i; j++)
                        unlocks += locked[j];
                }

                start = i + 1;
            }
        }

        if (unlocks > k)
            return -1;

        long long swaps = 0;

        for (int i = 0; i < n; i++) {
            int count = 0;

            for (int j = nums[i]; j > 0; j -= j & -j)
                count += bit[j];

            swaps += i - count;

            for (int j = nums[i]; j <= n; j += j & -j)
                bit[j]++;
        }

        return swaps + unlocks;
    }
};