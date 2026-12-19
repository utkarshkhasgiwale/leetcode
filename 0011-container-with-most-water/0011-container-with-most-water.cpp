class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = 0;
        int m = height.size()-1;
        int ans = 0;

        while(n < m){
            int diff = m - n;
            int water = diff * min(height[n],height[m]);

            if(water > ans) ans = water;
            
            if(height[n] > height[m]) m--;
            else n++;
        }
        return ans;
    }
};