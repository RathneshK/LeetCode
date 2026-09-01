class MinStack {
    stack<int> s, min_s;
public:
    void push(int value) {
        s.push(value);
        if(min_s.empty() || value <= min_s.top()) min_s.push(value);
    }
    
    void pop() {
        if(s.top()==min_s.top()) min_s.pop();
        s.pop();
    }
    
    int top() {
        return s.empty() ? -1 : s.top();
    }
    
    int getMin() {
        return min_s.empty() ? -1 : min_s.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */