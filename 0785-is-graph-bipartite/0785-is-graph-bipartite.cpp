class Solution {
public:
    bool checkBipartiteDFS(vector<vector<int>>& graph,int curr,vector<int>&colour,int currcolour){
        colour[curr]=currcolour;
        for(auto& v:graph[curr]){
            if(colour[v]==colour[curr]){
                return false;
            }
            if(colour[v]==-1){
                int colourofV=1-currcolour;
                if(checkBipartiteDFS(graph,v,colour,colourofV)==false) return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int v=graph.size();
        vector<int>colour(v,-1);
        for(int i=0;i<v;i++){
            if(colour[i]==-1){
                if(checkBipartiteDFS(graph,i,colour,1)==false) return false;
            }
        }
        return true;
    }
};