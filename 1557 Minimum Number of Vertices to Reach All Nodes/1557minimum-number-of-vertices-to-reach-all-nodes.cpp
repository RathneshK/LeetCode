class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> minNodes, inDegree(n);
        for(auto &e : edges) inDegree[e[1]]++;
        for(int i=0; i<n; i++){
            if(!inDegree[i]) minNodes.push_back(i);
        }
        return minNodes;


    }
};