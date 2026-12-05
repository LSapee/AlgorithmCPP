class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end());
        int ans =0;
        for(int i=0; i<n; i++){
            int x =intervals[i][0];
            int y = intervals[i][1];
            for(int j=i+1; j<n; j++){
                int X =intervals[j][0];
                int Y = intervals[j][1];
                if(x <= X && X <= y)ans++;
                else if(x<=Y && Y<=y )ans++;
            }
        }
        return ans;
    }
};