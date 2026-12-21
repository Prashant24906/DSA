    bool isCyclic(vector<vector<int>>& adj) {
        int V = adj.size();
        int indegree[V] = {0};
        for(int i = 0;i<V;i++){
            for(int j = 0;j<adj[i].size();j++){
                indegree[adj[i][j]]++;
            }
        }
        queue<int> q;
        for(int i = 0;i<V;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto neighbour:adj[node]){
                indegree[neighbour]--;
                if(indegree[neighbour]==0)
                    q.push(neighbour);
            }
        }
        int count = 0;
        for(auto it:indegree){
            if(it!=0) return true;
        }
        return false;
    }
