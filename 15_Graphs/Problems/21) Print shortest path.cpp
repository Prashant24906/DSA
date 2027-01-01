class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        int V = adj.size();
        vector<int> distance(V+1,INT_MAX);
        vector<int> parent(V+1,0);
        distance[dest] = 0;
        for(int i = 1;i<=V;i++) parent[i] = i;
        pq.push({0,dest});
        while(!pq.empty()){
            pair<int,int> temp = pq.top();
            int node = temp.second;
            int wt = temp.first;
            pq.pop();
            if(wt>distance[node]) continue;
            
            for(auto a:adj[node-1]){
                int adjNode = a[0];
                int dis = a[1];
                if(wt+dis<distance[adjNode]){
                    pq.push({wt+dis,adjNode});
                    distance[adjNode] = wt+dis;
                    parent[adjNode]= node;
                }
                else if(wt+dis==distance[adjNode]&&node<parent[adjNode]){
                    parent[adjNode] = node;
                }
            }
        }
        if(distance[src]==INT_MAX) return {-1};
        vector<int> ans;
        int node = src;
        while(parent[node]!=node){
            ans.push_back(node);
            node = parent[node];
        }
        ans.push_back(dest);
        return ans;
    }
};
