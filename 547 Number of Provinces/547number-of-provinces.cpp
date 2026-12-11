class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int nodes = isConnected.size();
        vector<int> visited(nodes, false);
        int provinces = 0;

        for(int i=0; i<nodes; i++){
            if(!visited[i]){
                dfs(i, isConnected, visited);
                provinces++;
            }
        }
        return provinces;
    }

    void dfs(int node, vector<vector<int>> &isConnected, vector<int> &visited){
        visited[node] = true;
        for(int i=0; i<isConnected[node].size(); i++){
            if(!visited[i] && isConnected[node][i])
                dfs(i, isConnected, visited);
        }
    }
};