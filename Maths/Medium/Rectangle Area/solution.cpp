class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int totalArea_1 = (ax2 - ax1) * (ay2 - ay1);
        int totalArea_2 = (bx2 - bx1) * (by2 - by1);
        int left = max(ax1,bx1);
        int right = min(ax2,bx2);
        int bottom = max(ay1,by1);
        int top = min(ay2,by2);
        int extraArea = max(0,right - left) * max(0,top - bottom);
  
 int ans = totalArea_1 + totalArea_2 - extraArea;
        return ans;
        
    }
};