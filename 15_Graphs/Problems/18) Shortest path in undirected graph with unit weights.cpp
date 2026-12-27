class Solution {
  public:
  #define INF 1e9
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        int V = adj.size();
        vector<int> dis(V,INF);
        queue<int> q;
        q.push(dest);
        dis[dest] = 0;
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            int distance = dis[node];
            for(auto adjNode:adj[node]){
                if(distance+1<dis[adjNode]){
                    q.push(adjNode);
                    dis[adjNode] = distance+1;
                }
            }
        }
        return dis[src]==INF?-1:dis[src];
    }
};
