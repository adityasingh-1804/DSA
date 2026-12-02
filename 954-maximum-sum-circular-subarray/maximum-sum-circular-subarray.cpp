
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int bdasum = nums[0];
        int chotasum = nums[0];
        int maxsum = nums[0];
        int minsum = nums[0];
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }
        for(int i = 1; i < n; i++) {
            bdasum = max(bdasum + nums[i], nums[i]);
            chotasum = min(chotasum + nums[i], nums[i]);
            maxsum = max(maxsum, bdasum);
            minsum = min(minsum, chotasum);
        }
        if(maxsum < 0) {
            return maxsum;
        }
        return max(maxsum, sum - minsum);
    }
};
