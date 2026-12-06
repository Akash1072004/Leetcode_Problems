class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {

        int n = nums.size();
        long long currSum = 0;
        bool flag = true;
        for(int i = 0; i < n; i++) {
            currSum += nums[i];
            if(currSum == k) {
                flag = false;
                break;
            }
        }
        if(flag) return nums;
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        if(sum == k) return {};
        // vector<long long> preSum(n);
        // preSum[0] = nums[0];
        // for(int i = 1; i < n; i++) {
        //     preSum[i] = preSum[i-1]+nums[i];
        //     // cout << preSum[i] << " ";
        // }
        sort(nums.begin(), nums.end());
        currSum = 0;
        for(int i = 0; i < n; i++) {
            currSum += (long long)nums[i];
            if(currSum == k) {
                // int j = i+1;
                // // while(j < n && nums[j] == nums[i]) j++;
                // // if(((long long)nums[j] + currSum) == k) {
                // //     swap(nums[i], nums[j]);
                // //     return nums;
                // // }
                // if(j < n && ((long long)nums[j] + currSum) == k) {
                //     swap(nums[i], nums[j]);
                //     return nums;
                // }
                // // if(j == n) return {};
                // // if(i+1 < n) {
                // // currSum -= nums[i];
                // // currSum += nums[j];
                // j = i-1;
                // while(j >= 0 && nums[j] == nums[i]) j--;
                // // if(j == -1) return {};
                // if(j >= 0) {
                //     swap(nums[i], nums[j]);
                //     return nums;
                // }
                // }
                // else return {};
                // i = -1;


                int j = i + 1;
                while (j < n and nums[j] == nums[i])
                    j++;
                if (j < n) {
                    swap(nums[i], nums[j]);
                    return nums;
                }
                j = i - 1;
                while (j >= 0 and nums[j] == nums[i])
                    j--;
                if (j < 0)
                    return {};
                swap(nums[j], nums[i + 1]);
                return nums;
            }
        }

        return nums;
        
    }
};