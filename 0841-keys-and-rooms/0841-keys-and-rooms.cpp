class Solution {
public:
    void dfs(vector<vector<int>>& rooms,int s,vector<bool>&visited){
        visited[s]=true;
        for(auto&v:rooms[s]){
            if(!visited[v]){
                dfs(rooms,v,visited);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,false);
        dfs(rooms,0,visited);
        for(bool x:visited){
            if(x==false) return false;
        }
        return true;
    }
};