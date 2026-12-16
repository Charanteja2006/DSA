class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n, 1), suf(n, 1);

        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1])
                pre[i] = pre[i-1] + 1;
        }

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1])
                suf[i] = suf[i+1] + 1;
        }

        int maxi = 1;

        for(int i = 0; i < n; i++) {
            int l = (i > 0) ? pre[i-1] : 0;
            int r = (i < n-1) ? suf[i+1] : 0;

            maxi = max(maxi, max(l, r) + 1);

            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {
                maxi = max(maxi, l + r + 1);
            }
        }

        return maxi;
    }
};