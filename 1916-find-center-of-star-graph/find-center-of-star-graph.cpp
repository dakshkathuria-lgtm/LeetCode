class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<vector<int>> adj(n+2);
        for (auto e : edges) {
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n+2,false);
        queue<int>q;
        q.push(1);
        visited[1] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if ((int)adj[node].size()==n-1){
                return node;
            }
            for(int nbr : adj[node]){
                if(visited[nbr]==0){
                    q.push(nbr);
                    visited[nbr]=1;
                }
            }
        }
        return -1;
    }
};