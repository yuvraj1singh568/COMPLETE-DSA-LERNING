class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u = edges[0][0];
        int v = edges[0][1];
        int x = edges[1][0];
        int y = edges[1][1];
        if(u==x || u==y){
            return u;
        }
        else
        return v;
    }
};