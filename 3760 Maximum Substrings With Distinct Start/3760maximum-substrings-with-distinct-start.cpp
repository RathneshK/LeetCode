class Solution {
public:
    int maxDistinct(string s) {
        int seen = 0, letters = 0;

        for(char c : s){
            int bit = 1 << (c-97);
            if((seen & bit) == 0){
                seen |= bit;
                letters++;
                if(letters == 26) return 26;
            }
        }
        return letters;
    }
};