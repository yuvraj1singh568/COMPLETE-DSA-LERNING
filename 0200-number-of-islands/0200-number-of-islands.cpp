const char LAND = '1';
const char WATER = '0';
int dx[] = {-1,0,1,0};
int dy[] = {0,1,0,-1};
class Solution {
    bool valid(int x,int y,vector<vector<char>>&grid){
        return x >= 0 and x < grid.size() and y >= 0 and y < grid[0].size();
    }
    void dfs(int x,int y,vector<vector<char>>&grid,vector<vector<bool>>&visited)
{
    visited[x][y] = true;
    // explore the neighbours
     for(int i=0;i<4;i++){
        int newX = x + dx[i];
        int newY = y + dy[i];
        if(valid(newX,newY,grid) and grid[newX][newY] == LAND and !visited[newX][newY]){
            dfs(newX,newY,grid,visited);
        }
     }
}
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        int cnt = 0;
        for(int i = 0; i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == LAND and !visited[i][j]){
                dfs(i,j,grid,visited);
                cnt++;
                }
            }
        }
    return cnt;
    }
};