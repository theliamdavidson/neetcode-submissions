class MinStack {
public:
stack<int> smallStack;
stack<int> minStack;
    MinStack() {
        
    }
    
    void push(int val) {
        smallStack.push(val);
        val = std::min(val, minStack.empty() ? val : minStack.top());
        minStack.push(val);
    }
    
    void pop() {
        smallStack.pop();
        minStack.pop();
    }
    
    int top() {
        return smallStack.top();

    }
    
    int getMin() {
        return minStack.top();
    }
};
