class Solution {
public:
    vector<int> topologicalsort(unordered_map <int,vector<int>> adj,int n, vector<int> indegree){
        queue<int> que;
        vector<int> result;
        int count=0;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                result.push_back(i);
                que.push(i);
                count++;
            }
        }
        while(!que.empty()){
            int curr=que.front();
            que.pop();
            for(auto&v:adj[curr]){
                indegree[v]--;
                if(indegree[v]==0){
                    result.push_back(v);
                    count++;
                    que.push(v);
                }
            }
        }
        if(count==n){
            return result;
        }
        else{
            return {};
        }
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map <int,vector<int>> adj;
        vector<int> indegree(numCourses,0);
        for(auto&vec:prerequisites){
            int a= vec[0];
            int b=vec[1];
            adj[b].push_back(a);
            indegree[a]++;
        }
        return topologicalsort(adj,numCourses,indegree);
    }
};