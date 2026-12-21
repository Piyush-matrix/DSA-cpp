class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>indegree(numCourses,0);
       
            for(auto it:prerequisites){
                adj[it[1]].push_back(it[0]);
                indegree[it[0]]++;
            }
        
        queue<int>q;
        for(int i=0;i<numCourses;i++){
             if(indegree[i]==0)q.push(i);
        }
        int cnt=0;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            cnt++;
            for(auto it:adj[u]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        if(cnt==numCourses) return 1;
        else return 0;
    }
};