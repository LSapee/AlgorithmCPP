class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<unordered_set<int>> arr;
        vector<vector<int>> uq;
        vector<bool> vis;
        arr.assign(numCourses,unordered_set<int>());
        uq.assign(numCourses,vector<int>());
        vis.assign(numCourses,false);
        int n = prerequisites.size();
        for(int i=0; i<n; i++){
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];
            arr[a].insert(b);
            uq[b].push_back(a);
        }
        int cnt=0;
        queue<int> Q;
        for(int i=0; i<numCourses; i++) {
            if(arr[i].size()==0)Q.push(i);
        }
        while(!Q.empty()){
            int cur = Q.front(); Q.pop();
            cnt++;
            vis[cur] = true;
            int m = uq[cur].size();
            for(int i: uq[cur]) arr[i].erase(cur);
            if(Q.empty()){
                for(int i=0; i<numCourses; i++) {
                    if(vis[i])continue;
                    if(arr[i].size()==0)Q.push(i);
                }
            }
        }
        return cnt == numCourses;
    }
};