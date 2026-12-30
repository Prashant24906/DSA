class Solution {
  public:
    #define INF 1e9
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,src});
        int V = adj.size();
        vector<int> dis(V,INF);
        dis[src] = 0;
        while(!pq.empty()){
            pair<int,int> temp = pq.top();
            int distance = temp.first;
            int node = temp.second;
            pq.pop();
            if(distance > dis[node]) continue;
            for(auto adjNode:adj[node]){
                if(distance+adjNode[1]<dis[adjNode[0]]){
                    dis[adjNode[0]] = distance+adjNode[1];
                    pq.push({dis[adjNode[0]],adjNode[0]});
                }
            }
        }
        return dis;
    }
};
