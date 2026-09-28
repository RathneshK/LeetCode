class Solution {
public:
    int maxDepth(string s) {
        int depth = 0;
        int n = 0;
        for(int i=0; i<s.length(); i++){
            if(s[i]=='(' || s[i]==')'){
                if(s[i]=='('){
                    n++;
                    depth = max(depth, n);
                } else n--;
            }
        }
        return depth;
    }
};