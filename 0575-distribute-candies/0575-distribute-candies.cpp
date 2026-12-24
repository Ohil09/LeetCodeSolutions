class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int maxCandies = candyType.size() / 2;
        unordered_set <int> distinctTypes(candyType.begin(), candyType.end());
        int typeCount = distinctTypes.size();
        return min(maxCandies, typeCount);
    }
};