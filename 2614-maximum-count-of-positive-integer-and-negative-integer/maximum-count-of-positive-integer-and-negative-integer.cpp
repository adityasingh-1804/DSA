class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int neg = 0;
        int pos = 0;
        for(int i = 0; i < n; i++){
            if(nums[i]<=-1){
                neg++;
            }
            else if(nums[i]>=1){
                pos++;
            }
            else {
                continue;
            }
        
        }
        int res =max(pos,neg);
        return res;
        
    }
};