class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int odd = 1;
        int even = 0;

        while(even < nums.size() && odd < nums.size()){
            if(nums[odd]%2 == 1) odd += 2;
            else if(nums[even]%2 == 0) even += 2;
            else{
                swap(nums[even], nums[odd]);
                even += 2;
                odd += 2;
            }
        }
        return nums;
    }
};