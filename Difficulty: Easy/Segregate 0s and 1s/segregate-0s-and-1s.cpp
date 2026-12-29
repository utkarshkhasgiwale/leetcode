class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
       int i = 0;
       int j = arr.size()-1;
       
       while(i <= j){
           if(arr[i] != 1) i++;
           else if(arr[j] != 0)j--;
           else swap(arr[i], arr[j]);
       }
    }
};