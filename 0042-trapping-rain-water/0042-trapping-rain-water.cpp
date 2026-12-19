class Solution {
public:
    int trap(vector<int>& height) {
        int L = 0;
        int R = height.size()-1;
        int Lmax = 0;
        int Rmax = 0;
        int ans = 0;

        while(L < R){
            if(height[L] < height[R]){
                if(height[L] >= Lmax) Lmax = height[L];
                else ans += Lmax - height[L];
                L++;
            }
            else{
                if(height[R] >= Rmax) Rmax = height[R];
                else ans += Rmax - height[R];
                R--;
            }
        }
        return ans;
    }
};