class Solution {
public:
    bool ifPalindrome(int start, int end, string& s){
        while(start < end){
            if(s[start] != s[end]) return false;
            start++;
            end--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int start = 0;
        int end = s.size()-1;

        while(start < end){
            if(s[start] == s[end]){
                start++;
                end--;
            }
            else{
                return ifPalindrome(start+1, end, s) ||
                       ifPalindrome(start, end-1, s);
            }
        }
        return true;
    }
};