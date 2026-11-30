class Solution {
public:
    bool isSubsequence(string s, string t) {
        int one = 0;
        int two = 0;

        while(one < s.length()){
            bool found = false;
            for(int i = two; i <= t.length(); i++){
                if(s[one] == t[i]) {
                 two = i+1;
                 found = true;
                 break;
                }
            }
            if(!found) return false;
            one++;
        }
        return true;
    }
};