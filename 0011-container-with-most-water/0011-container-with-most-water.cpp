class Solution {
public:
    int maxArea(vector<int>& height) {
        int start = 0, end = height.size() - 1;
        int waterMax = 0;
        while (start < end){
            waterMax = max(waterMax,(end-start)*min(height[start], height[end]));
            if(height[start] > height[end]) end--;
            else start++;
        }
        return waterMax;
    }
};