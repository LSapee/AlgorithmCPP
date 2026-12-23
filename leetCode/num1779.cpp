class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int ans = INT_MAX;
        int index =-1;
        int n = points.size();
        for(int i=0; i<n; i++){
            int X =points[i][0];
            int Y =points[i][1];
            if(X==x){
                if(ans > abs(Y-y)){
                    ans = abs(Y-y);
                    index= i;
                }
            }else if(y==Y){
                if(ans > abs(X-x)){
                    ans = abs(x-X);
                    index= i;
                }
            }
        }
        return ans == INT_MAX ?-1 :index;
    }
};