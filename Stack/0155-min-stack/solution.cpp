class MinStack {
    stack<int> st,mnst;
public:
    MinStack() {
        int mn = INT_MAX;
    }
    
    void push(int value) {
        st.push(value);
        if(mnst.empty()) mnst.push(value);
        else{
            mnst.push(min(value, mnst.top()));
        }
    }
    
    void pop() {
        int t = st.top();
        st.pop();
        mnst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mnst.top();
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
