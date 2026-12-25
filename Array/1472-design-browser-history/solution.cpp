class BrowserHistory {
public:
    stack<string> bck;
    stack<string> forw;

    BrowserHistory(string homepage) {
        bck.push(homepage);
    }
    
    void visit(string url) {
        bck.push(url);
        while(!forw.empty()){
            forw.pop();
        }
    }
    
    string back(int steps) {
        while (steps > 0 && bck.size() > 1) {
            forw.push(bck.top());
            bck.pop();
            steps--;
        }
        return bck.top();
    }
    
    string forward(int steps) {
        while (steps > 0 && !forw.empty()) {
            bck.push(forw.top());
            forw.pop();
            steps--;
        }
        return bck.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */
