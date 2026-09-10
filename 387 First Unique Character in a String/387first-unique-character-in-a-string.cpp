class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> map(26);

        for(char c : s){
            map[c-97]++;
        }
        for(int i=0; s[i]!='\0'; i++){
            if(map[s[i]-97]==1) return i; 
        }
        return -1;
    }
};