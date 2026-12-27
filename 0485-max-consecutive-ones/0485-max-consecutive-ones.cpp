class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int l_count = 0;

        for (int num : nums) {
            if (num == 1) {
                count++;
                l_count = max(l_count, count);
            } else {
                count = 0;
            }
        }

        return l_count;
    }
};