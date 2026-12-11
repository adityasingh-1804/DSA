class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> ch;

        for(int x : nums) {
            ch.insert(x);
        }

        int longest = 0;

        for(auto x : ch) {
            if(ch.find(x - 1) == ch.end()) {

                int count = 1;
                int num = x;

                while(ch.find(num + 1) != ch.end()) {
                    num++;
                    count++;
                }

                longest = max(longest, count);
            }
        }
        return longest;
    }
};