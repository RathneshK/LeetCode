class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int src, int dst) {
        unordered_map<int, vector<int>> graph;
        for(const auto &e : edges){
            int u = e[0];
            int v = e[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        vector<bool> visited(n, false);
        return dfs(src, dst, graph, visited);
    }

    bool dfs(int currNode, int dst, unordered_map<int, vector<int>> &graph, vector<bool> &visited){
        if(currNode == dst) return true;

        visited[currNode] = true;
        for(int neighbor : graph[currNode]){
            if(!visited[neighbor] && dfs(neighbor, dst, graph, visited)) return true;
        }
        return false;
    }
};