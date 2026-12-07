class Solution {
public:
    double dis(int x1,int y1,int x2,int y2){
        int dx = x2 - x1;
        int dy = y2 - y1;
        return sqrt(dx*dx + dy*dy);
    }
    bool isBoomerang(vector<vector<int>>& points) {
        double dis1 = dis(points[0][0],points[0][1],points[1][0],points[1][1]);
        double dis2 = dis(points[2][0],points[2][1],points[1][0],points[1][1]);
        double dis3 = dis(points[0][0],points[0][1],points[2][0],points[2][1]);
        double s = (dis1 + dis2 + dis3)/2;
        double area = s * (s - dis1) * (s - dis2) * (s - dis3);
        return area > 1e-7;
    }
};