class MinStack {
public:
    typedef long long ll;
    stack<pair<ll,ll>> st;
    ll mini;
    MinStack() {
        mini = LLONG_MAX;
    }
    
    void push(int value) {
        mini = min(mini,1LL*value);
        st.push({value,mini});
    }
    
    void pop() {
        if(st.empty()) return ;
        st.pop();
        if(st.empty())
            mini = LLONG_MAX;
        else
            mini = st.top().second;

    }
    
    int top() {
        return (int)st.top().first;
    }
    
    int getMin() {
        return (int)st.top().second;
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