class Solution {
public:
    vector<vector<int>> directions{{0,1},{0,-1},{1,0},{-1,0}};

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();

        int originalcolour = image[sr][sc];
        if(originalcolour == color) return image;

        queue<pair<int,int>> que;
        que.push({sr,sc});
        image[sr][sc] = color;

        while(!que.empty()){
            int size = que.size();

            while(size--){
                pair<int,int> temp = que.front();
                que.pop();

                for(auto &dir : directions){
                    int i = temp.first + dir[0];
                    int j = temp.second + dir[1];

                    if(i >= 0 && i < m && j >= 0 && j < n &&
                       image[i][j] == originalcolour){

                        que.push({i,j});
                        image[i][j] = color;
                    }
                }
            }
        }

        return image;
    }
};