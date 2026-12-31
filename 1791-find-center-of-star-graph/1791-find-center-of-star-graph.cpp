class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+2;
        vector<int>indegree(n,0);
        for(int i=0;i<edges.size();i++){
            for(auto it:edges[i]){
                indegree[it]++;
            }
        }
        return max_element(indegree.begin(),indegree.end())-indegree.begin();;
        
    }
};