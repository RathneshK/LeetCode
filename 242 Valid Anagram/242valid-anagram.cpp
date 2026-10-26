class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> freq(26);

        for(char c:s) freq[c-97]++;
        for(char x:t) freq[x-97]--;

        for(int n:freq){
            if(n!=0) return false;
        }
        return true;
    }
};