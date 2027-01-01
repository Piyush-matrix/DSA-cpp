class Solution {
public:
    bool dfs(int node,vector<vector<int>>& graph,vector<int>&color,int clr){
          color[node]=clr;
          for(auto it:graph[node]){
            if(color[it]==color[node]) return false;
            if(color[it]==-1){
                color[it]=1-color[node];
               if(dfs(it,graph,color,color[it])==false) return false;
            }
          } return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
            if(!dfs(i,graph,color,1))return false;
            }
        } return true;
        
    }
};