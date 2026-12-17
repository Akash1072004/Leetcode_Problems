class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> pre(n, 1);
        vector<int> suff(n, 1);
        pre[1] = 2;
        suff[n-2] = 2;
        for(int i = 2; i < n; i++) {
            if((long long)nums[i]-nums[i-1] == (long long)nums[i-1]-nums[i-2]) {
                pre[i] = pre[i-1] + 1;
            } else {
                pre[i] = 2;
            }
        }
        for(int i = n-3; i >= 0; i--) {
            if((long long)nums[i+1]-nums[i] == (long long)nums[i+2]-nums[i+1]) {
                suff[i] = suff[i+1] + 1;
            } else {
                suff[i] = 2;
            }
        }

        int result = *max_element(pre.begin(), pre.end());

        for(int i = 0; i < n; i++) {
            if(i == 0) {
                result = max(result, suff[i+1] + 1);
                continue;
            }
            if(i == n-1) {
                result = max(result, pre[i-1] + 1);
                continue;
            }
            result = max(result, pre[i-1] + 1);
            result = max(result, suff[i+1] + 1);
            long long diff = (long long)nums[i+1] - nums[i-1];
            if(diff % 2 == 0) {
                diff /= 2;
                int left = 1, right = 1;
                if(i >= 2 && (long long)nums[i-1]-nums[i-2] == diff) {
                    left = pre[i-1];
                }
                if(i+2 < n && (long long)nums[i+2]-nums[i+1] == diff) {
                    right = suff[i+1];
                }
                result = max(result, left + right + 1);
            }
        }

        return result;
        
    }
};