class MyQueue {
private:
    stack<int> st1;
    stack<int> st2;
public:
    MyQueue() {}
    
    void push(int x) {
        st1.push(x);
    }

    void balance() {
        // only use when stack2 is empty to reverse
        // call for pop or pwak
        while (!st1.empty()) {
            st2.push(st1.top());
            st1.pop();
        }
    }
    
    int pop() {
        if (st2.empty()) balance();
        int a = st2.top(); st2.pop();
        return a;
    }
    
    int peek() {
        if (st2.empty()) balance();
        return st2.top();
        
    }
    
    bool empty() {
        return (st1.empty() && st2.empty());
        
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */