class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> op;
        int targetIndex = 0;
        int tSize = target.size();
        for(int i = 1; i <= n && targetIndex < tSize; i++){
            op.push_back("Push");
            if(i == target[targetIndex]){
                targetIndex++;
            }else{
                op.push_back("Pop");
            }
        }
        return op;
    }
};