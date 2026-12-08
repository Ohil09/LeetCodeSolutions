class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int s = 0, e = 1;
        vector<string> res;
        while(s < nums.size()){
            while(e < nums.size() && nums[e - 1] + 1 == nums[e]){
                e++;
            }
            if(s == e - 1){
                res.push_back(to_string(nums[s]));
            }else{
                res.push_back(to_string(nums[s]) + "->" +
                              to_string(nums[e - 1]));
            }
            s = e;
            e++;
        }
        return res;
    }
};