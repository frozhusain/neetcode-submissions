class MyQueue {
stack<int>s1, s2;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        s1.push(x);
    }
    
    int pop() {
        if(s2.size() == 0){
            while(s1.size()){
                s2.push(s1.top());
                s1.pop();
            }
        }
        int front = s2.top();
        s2.pop();
        return front;
    }
    
    int peek() {
        if(s2.size() == 0){
            while(s1.size()){
                s2.push(s1.top());
                s1.pop();
            }
        }
        int front = s2.top();
        return front;
    }
    
    bool empty() {
        return (s1.size() == 0 && s2.size() == 0);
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