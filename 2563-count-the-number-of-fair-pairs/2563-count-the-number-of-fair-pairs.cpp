class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());

        long long i = 0;
        long long j = nums.size() - 1;
        long long lessThanLower = 0;
        long long atMostUpper = 0;
        long long ans = 0;

        while (i < j) {
            if (nums[i] + nums[j] <= upper) {
                atMostUpper += j - i;
                i++;
            } else
                j--;
        }

        i = 0;
        j = nums.size() - 1;

        while (i < j) {
            if (nums[i] + nums[j] < lower) {
                lessThanLower += j - i;
                i++;
            } else
                j--;
        }

        return ans = atMostUpper - lessThanLower;
    }
};