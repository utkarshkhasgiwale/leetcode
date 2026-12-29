class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
         
         for(int i= 0; i< nums.size()-2; i++){
            
            int k = i+1;
            int j = nums.size() -1;
            int sum = -1 * nums[i];

            if(i > 0 && nums[i] == nums[i-1]) continue;
            while(k < j){
                int twoSum = nums[k] + nums[j];
                if(twoSum == sum){
                    res.push_back({nums[i], nums[k], nums[j]});
                    k++;
                    j--;

                    while(k < j && nums[k] == nums[k-1]) k++;
                    while(k < j && nums[j] == nums[j+1]) j--;
                }
                else if(twoSum < sum) k++;
                else j--;
            }
         }
         return res;
        
        }
};