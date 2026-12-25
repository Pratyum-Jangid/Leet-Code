class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        stack<int> st;

        for(int i:students) q.push(i);
        for(int i=sandwiches.size()-1;i>=0;i--) st.push(sandwiches[i]);

        int count = 0;
        while(true){
            if(count == q.size()) return count;
            if(q.size() == 0) return 0;

            if(st.top() == q.front()){
                q.pop();
                st.pop();
                count = 0;
            }
            else{
                int temp = q.front();
                q.pop();
                q.push(temp);
                count++;
            }
        }
    }
};
