class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int one = 0;
        int two = 0;
        string res = "";

        while(one < word1.length() && two < word2.length()){
         res += word1[one];
         one++;
         res += word2[two];
         two++;
        }

        while(one < word1.length()) {
            res += word1[one];
            one++;
        }
        while(two < word2.length()) {
            res += word2[two];
            two++;
        }
        return res;
    }
};