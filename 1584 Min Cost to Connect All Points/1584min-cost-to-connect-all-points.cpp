class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int cost = 0;
        vector<int> dist(n, INT_MAX);
        vector<bool> inMST(n);

        dist[0] = 0;
        for(int i=0; i<n; i++){
            int node = -1;

            for(int j=0; j<n; j++)
                if(!inMST[j] && (node==-1 || dist[j]<dist[node])) node = j;

            inMST[node] = true;
            cost += dist[node];

            for(int j=0; j<n; j++){
                if(!inMST[j]){
                    int x1 = points[node][0], y1 = points[node][1];
                    int x2 = points[j][0], y2 = points[j][1];
                    int d = abs(x1-x2) + abs(y1-y2);
                    dist[j] = min(dist[j], d);
                }
            }
        }
        return cost;
    }
};