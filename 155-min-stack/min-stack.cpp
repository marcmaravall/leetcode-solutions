class MinStack {
private:
    std::vector<int> st, minSt;
public:
    MinStack() {
        minSt.push_back(INT_MAX);
    }
    
    void push(int value) {
        if (value <= minSt.back()) {
            minSt.push_back(value);
        }
        st.push_back(value);
    }
    
    void pop() {
        if (st.back() == minSt.back()) {
            minSt.pop_back();
        }
        st.pop_back();
    }
    
    int top() {
        return st.back();
    }
    
    int getMin() {
        return minSt.back();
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