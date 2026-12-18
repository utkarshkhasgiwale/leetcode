class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> counts;
        for (int x : nums1) {
            counts[x]++;
        }

        vector<int> ans;
        for (int x : nums2) {
            if (counts[x] > 0) {
                counts[x]--;
                ans.push_back(x);
            }
        }
        return ans;
    }
};