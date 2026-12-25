class Solution {
public:
    int n;
    void bfs(vector<vector<int>>& isConnected,int u,vector<bool> &visited){
        queue<int> que;
        que.push(u);
        visited[u]=true;
        while(!que.empty()){
            int curr=que.front();
            que.pop();
            for(int v=0;v<n;v++){
                if(!visited[v] && isConnected[u][v]==1){
                    bfs(isConnected,v,visited);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        n=isConnected.size();
        int count=0;
        vector<bool> visited(n,false);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                count++;
                bfs(isConnected,i,visited);
            }
        }
        return count;
    }
};