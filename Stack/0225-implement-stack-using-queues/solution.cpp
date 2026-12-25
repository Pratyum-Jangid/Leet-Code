#include <queue>
using namespace std;

class MyStack {
    queue<int> q1;

public:
    MyStack() {
    }
    
    void push(int x) {
        q1.push(x);
    }
    
    int pop() {
        int n = q1.size() - 1;

        for (int i = 0; i < n; i++) {
            int t = q1.front();
            q1.pop();
            q1.push(t);
        }

        int ans = q1.front();
        q1.pop();
        return ans;
    }
    
    int top() {
        int n = q1.size() - 1;

        for (int i = 0; i < n; i++) {
            int t = q1.front();
            q1.pop();
            q1.push(t);
        }

        int ans = q1.front();
        q1.pop();
        q1.push(ans);

        return ans;
    }
    
    bool empty() {
        return q1.empty();
    }
};
