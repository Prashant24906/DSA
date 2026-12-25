class Solution {
  public:
    vector<char> topoSort(vector<vector<int>>& adj,vector<bool>& exists,int k){
        queue<int> q;
        vector<int> incoming(26,0);
        for(int i = 0;i<adj.size();i++){
            for(auto n:adj[i]){
                incoming[n]++;
            }
        }
        for(int i = 0;i<26;i++){
            if(incoming[i]==0){
                q.push(i);
            }
        }
        vector<char> ans;
        int cnt = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(exists[node]){
                cnt++;
                ans.push_back(node+'a');
            }
            for(auto n:adj[node]){
                incoming[n]--;
                if(incoming[n]==0){
                    q.push(n);
                }
            }
        }
        vector<char> empty;
        return cnt==k?ans:empty;
    }
    string findOrder(vector<string> &words) {
        vector<bool> exists(26,false);
        int unique = 0;
        for(int i = 0;i<words.size();i++){
            for(auto it:words[i]){
                if(!exists[it-'a']){
                    exists[it-'a'] = true;
                    unique++;
                }
            }
        }
        int K = unique;
        int N = words.size();
        vector<vector<int>> adj(26);
        for(int i = 0;i<N-1;i++){
            string s1 = words[i];
            string s2 = words[i+1];
            int minLen = min(s1.size(),s2.size());
            bool flag = true;
            
            for(int j = 0;j<minLen;j++){
                if(s1[j]!=s2[j]){
                    adj[s1[j]-'a'].push_back(s2[j]-'a');
                    flag = false;
                    break;
                }
            }
            if(flag&&s1.size()>s2.size()) return "";
        }
        vector<char> topo = topoSort(adj,exists,K);
        string ans = "";
        for(auto it:topo)
            ans+=it;
        return ans;
    }
};
