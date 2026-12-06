class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        int ans = 0; 
        int diff = 0;
        int M = 1e9+7;
        int n = nums.size();

        vector<int> power(n);
        power[0] = 1;

        for(int i = 1; i < n; i++) {
            power[i] = (power[i-1] * 2) % M;
        }

        sort(nums.begin(), nums.end());

        while (left <= right) {
            if (nums[left] + nums[right] <= target) {
                diff = right - left;
                ans = (ans + power[diff]) % M;
                left++;
            } else
                right--;
        }
        return ans;
    }
};