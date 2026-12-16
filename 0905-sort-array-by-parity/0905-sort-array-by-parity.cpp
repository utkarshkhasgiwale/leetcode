class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int odd = 0;
        int even = nums.size()-1;
        
        while(odd < even){
            if(nums[even]%2 == 1){
                even--;
            }
            else if(nums[odd]%2 == 0){
                odd++;
            }
            else
            {
                swap(nums[odd],nums[even]);
                odd++;
                even--;
            }
        }
        
        return nums;
    }
};