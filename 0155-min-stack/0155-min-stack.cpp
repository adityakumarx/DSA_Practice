class MinStack {
    vector<pair<int,int>> m_stk{};
public:
    MinStack() {
        
    }
    
    void push(int value) {
        if(m_stk.empty())
        m_stk.push_back({value,value});
        else
        m_stk.push_back({value,min(value,m_stk.back().second)});
    }
    
    void pop() {
        m_stk.pop_back();
    }
    
    int top() {
        return m_stk.back().first;
    }
    
    int getMin() {
        return m_stk.back().second;;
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