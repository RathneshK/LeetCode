class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for(int a : asteroids){
            if(a>0) stk.push(a);
            else{
                while(!stk.empty() && stk.top()>0 && abs(a) > stk.top())
                    stk.pop();

                if(stk.empty() || stk.top() < 0) 
                    stk.push(a);

                if(!stk.empty() && abs(a)==stk.top()) 
                    stk.pop();
            }
        }

        vector<int> result;
        while(!stk.empty()){
            result.push_back(stk.top());
            stk.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};