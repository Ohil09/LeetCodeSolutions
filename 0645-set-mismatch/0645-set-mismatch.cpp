class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int, int> map;
        int duplicate = 0;
        int missing = 0;
        for(int num: nums){
            map[num]++;
            if(map[num] == 2){
                duplicate = num;
            }
        }
        for(int i = 1; i <= nums.size(); i++){
            if(map.find(i) == map.end()){
                missing = i;
                break;
            }
        }
        return {duplicate, missing};
    }
};