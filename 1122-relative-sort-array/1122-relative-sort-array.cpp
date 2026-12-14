class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int, int> freq;
        vector<int> ans;
        //Count the frequency of arr1
        for(int i = 0; i < arr1.size(); i++){
            freq[arr1[i]]++;
        }

        //follow the order of arr2 and push ele into ans vector
        for(int i = 0; i < arr2.size(); i++){
            while(freq[arr2[i]] > 0){
                ans.push_back(arr2[i]);
                freq[arr2[i]]--;
            }
        }
        vector <int> remaining;
        //Iterate over freq and find remaining element that are not present in arr2
        for(auto it : freq){
            while(it.second > 0){
                remaining.push_back(it.first);
                it.second--;
            }
        }
        //sort the remaining ele
        sort(remaining.begin(), remaining.end());
        //add the remaining ele back at the end
        for(int i = 0; i < remaining.size(); i++){
            ans.push_back(remaining[i]);
        }
        return ans;
    }
};