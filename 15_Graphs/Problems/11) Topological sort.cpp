class Solution {
  public:
    stack<int> st;
    void dfs(int node,vector<bool>& vis,vector<vector<int>>& adj){
        vis[node] = true;
        for(auto n:adj[node]){
            if(!vis[n]) dfs(n,vis,adj);
        }
        st.push(node);
    }
    vector<int> topoSort(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> vis(V,false);
        vector<int> ans;
        for(int i = 0;i<V;i++){
            if(!vis[i]) dfs(i,vis,adj);
        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }
};
