class Solution {
public:
    int operation(int a, int b, string str){
        if(str=="+") return b+a;
        else if(str=="-") return b-a;
        else if(str=="*") return b*a;
        else return b/a;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for(string str: tokens){
            if(str=="+"||str=="-"||str=="*"||str=="/"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                int result = operation(a,b,str);
                s.push(result);
            } else {
                s.push(stoi(str));
            }
        }
        return s.top();
    }
};