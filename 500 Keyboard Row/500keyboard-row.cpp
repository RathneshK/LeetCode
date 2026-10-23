class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        unordered_map<char, int> rowVal;
        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";

        for(char c : row1) rowVal[c] = 1;
        for(char c : row2) rowVal[c] = 2;
        for(char c : row3) rowVal[c] = 3;

        vector<string> res;
        for(auto word : words){
            int ind = rowVal[tolower(word[0])];
            bool flag = true;
            for(char c : word){
                char lc = tolower(c); 
                if(rowVal[lc]!=ind){
                    flag = false;
                    break;
                }
            }
            if(flag) res.push_back(word);
        }
        return res;
    }
};