class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int l1 = 0;
        int c1 = 0;

        int l2 = 0;
        int c2 = 0;

        while(l1 < word1.size() && l2 < word2.size()){
            if(word1[l1][c1] == word2[l2][c2]){
               if(c1 != word1[l1].size() - 1) c1++;
               else{
                c1 = 0;
                l1++;
               }
               if(c2 != word2[l2].size() - 1) c2++;
               else{
                c2 = 0;
                l2++;
               }
            }
            else return false;
        }
        return l1 == word1.size() && l2 == word2.size();
    }
};