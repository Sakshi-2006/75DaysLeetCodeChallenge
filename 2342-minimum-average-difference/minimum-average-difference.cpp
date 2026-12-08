class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;//n=6

        long long total = reduce(nums.begin(), nums.end(), 0LL), left = 0, best = LLONG_MAX;

        for (int i = 0; i < n; ++i) {
            left += nums[i];//0
            long long diff = abs(left / (i + 1) - (total - left) / max(n - i - 1, 1));  // nothing on the right: 0 / 1 = 0

            if (diff < best) { 
                best = diff;
                ans = i;
            }
        }
        return ans;
    }
};
// nums = [2, 5, 3, 9, 5, 3])
// i = 0: diff = 3 (3 < LLONG_MAX) → best = 3, ans = 0

// i = 1: diff = 2 (2 < 3) → best = 2, ans = 1

// i = 2: diff = 2 (2 < 2 is false) → skipped, so ans stays 1

// i = 3: diff = 0 (0 < 2) → best = 0, ans = 3

// i = 4: diff = 1 (1 < 0 is false) → skipped

// i = 5: diff = 4 (4 < 0 is false) → skipped

// At the end of the loop, ans is 3.