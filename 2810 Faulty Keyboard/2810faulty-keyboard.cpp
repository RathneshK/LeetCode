class Solution {
public:
    string finalString(string s) {
        string result;
        for(int i=0; i<s.length(); i++){
            if(s[i]!='i') result += s[i];
            else {
                reverse(result.begin(), result.end());
            }
        }
        return result;
    }
};