const int RED = -1;
const int WHITE = 0;
const int BLUE  = 1;
class Solution {
    bool dfs(int node,vector<vector<int>>&adj,vector<int>&colors,int c){
        colors[node] = c;
        for(int nb : adj[node]){
            if(colors[nb] == WHITE){
                bool ans = dfs(nb,adj,colors,-1*c);
                if(ans == false) return false;
            }else if(colors[nb] == colors[node]){
                return false;
            }
        }
        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int>colors(n,WHITE);
        for(int i = 0;i<n;i++){
            if(colors[i] == WHITE){
                bool ans = dfs(i,adj,colors,RED);
                if(ans == false) return false;
            }
        }
        return true;
    }
};