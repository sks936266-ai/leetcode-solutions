class Solution {
public:
    bool checkBipartiteBFS(vector<vector<int>>& graph,int curr,vector<int> color,int currColor){
        queue<int> que;
        que.push(curr);
        color[curr]=currColor;
        while(!que.empty()){
            int u=que.front();
            que.pop();
            for(int &v:graph[u]){
                if(color[v]==color[u]) return false;
                else if(color[v]==-1){
                    color[v]=1-color[u];
                    que.push(v);
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int v=graph.size();
        vector<int> color(v,-1);
        for(int i=0;i<v;i++){
            if(color[i]==-1){
                if(checkBipartiteBFS(graph,i,color,1)==false) return false;
            }
        }
        return true;

    }
};