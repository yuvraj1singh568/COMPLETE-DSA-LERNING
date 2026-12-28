enum CELL {EMPTY, FRESH, ROTTEN};
int dx[] = {-1,1,0,0};
int dy[] = {0,0,-1,1};
bool valid(int x,int y, vector<vector<int>>&grid){
    return x>=0 and x<grid.size() and y>=0 and y<grid[0].size();
}
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
      int n = grid.size();
      int m = grid[0].size();
      vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
      int cnt = 0;
      queue<pair<int,int>>q;
      for(int i = 0; i<n;i++){
        for(int j = 0; j<m;j++){
            if(grid[i][j] == ROTTEN){
                q.push({i,j}) ;
                dist[i][j] = 0;
            }
            else if(grid[i][j] == FRESH){
                cnt++;
            }
        }
      }  
    int ans = 0;
    while(!q.empty()){
        auto [x,y] = q.front();
        q.pop();
        ans = dist [x][y];
        for(int i = 0;i<4;i++){
            int nbX = x+ dx[i];
            int nbY = y+ dy[i];
            if(valid(nbX,nbY,grid) and grid[nbX][nbY] == FRESH and dist[nbX][nbY] == INT_MAX){
                q.push({nbX,nbY});
                dist[nbX][nbY] = 1 + dist[x][y];
                cnt--;
            }
        }
       
    }
     return cnt == 0 ? ans : -1;
    }

};