class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int clockwise = 0;
        int total = 0;
        for(int i = 0; i < distance.size(); i++){
            total += distance[i];
        }

        int i = start;
        //calculate clockwise distance
        while(i != destination){
            clockwise += distance[i];
            i = (i + 1) % distance.size();
        }

        return min(clockwise, total - clockwise);
    }
};