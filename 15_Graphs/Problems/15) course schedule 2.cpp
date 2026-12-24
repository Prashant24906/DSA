class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (auto nodes : prerequisites) {
            adj[nodes[0]].push_back(nodes[1]);
        }
        int V = numCourses;
        vector<int> indegree(V, 0);
        vector<int> ans;
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < adj[i].size(); j++) {
                indegree[adj[i][j]]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                ans.push_back(i);
                q.push(i);
            }
        }
        int cnt = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            cnt++;
            for (auto neighbour : adj[node]) {
                indegree[neighbour]--;
                if (indegree[neighbour] == 0){
                    q.push(neighbour);
                    ans.push_back(neighbour);
                }
            }
        }
        reverse(ans.begin(),ans.end());
        vector<int> empty;
        return cnt==V?ans:empty;
    }
};
