class MyStack {
queue<int>q;
public:
    MyStack() {
        
    }
    void push(int x) {
        queue<int>temp;
        temp.push(x);
        while(q.size()){
            temp.push(q.front());
            q.pop();
        }
        while(temp.size()){
            q.push(temp.front());
            temp.pop();
        }
    }
    
    int pop() {
        int topElement = q.front();
        q.pop();
        return topElement;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.size() == 0;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */