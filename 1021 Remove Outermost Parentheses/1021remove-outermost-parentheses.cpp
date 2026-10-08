class Solution {
public:
    string removeOuterParentheses(string s) {
        string result;
        int opened = 0;

        for(char x : s){
            if(x=='(' && opened++>0) result += x;
            if(x==')' && opened-->1) result += x;
        }
        return result;
    }
};