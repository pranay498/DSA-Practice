class Solution {
public:
    int nearestDrone(vector<vector<int>>& drones, vector<int>& target) {
        int x = target[0], y = target[1];

        int ans = -1;
        int minDist = INT_MAX;

        for(int i = 0; i < drones.size(); i++) {
            int s = drones[i][0];
            int d = drones[i][1];
            int f = drones[i][2];

            int dist = abs(x - s) + abs(y - d);

            if(dist <= f && dist < minDist) {
                minDist = dist;
                ans = i;
            }
        }

        return ans;
    }
};