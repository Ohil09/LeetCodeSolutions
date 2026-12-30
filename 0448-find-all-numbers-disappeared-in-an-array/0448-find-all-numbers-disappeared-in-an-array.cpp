class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        vector<int> res;
        for(int expctd = 1; expctd <= nums.size(); expctd++){
            while(i < nums.size() && nums[i] < expctd){
                i++;
            }
            if(i == nums.size() || nums[i] != expctd){
                res.push_back(expctd);
            }
        }
        return res;
    }
};