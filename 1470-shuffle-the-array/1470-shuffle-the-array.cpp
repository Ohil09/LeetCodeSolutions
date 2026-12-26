class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> temp;
        int y = n;
        int x = 0;
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0){
                temp.push_back(nums[x]);
                x++;
            }else{
                temp.push_back(nums[y]);
                y++;
            }
        }
        return temp;
    }
};