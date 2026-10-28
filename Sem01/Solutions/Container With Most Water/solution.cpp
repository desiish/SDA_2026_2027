class Solution {
public:
    int maxArea(vector<int>& height) {
        int start = 0, end = height.size() - 1;
        int maxVol = 0;
        while(start < end) {
            maxVol = max(maxVol, (end - start) * (min(height[end], height[start])));
            height[start] > height[end] ? end-- : start++;
        }

        return maxVol;
    }
};