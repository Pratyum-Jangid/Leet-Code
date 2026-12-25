class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (int ast : asteroids) {
            bool destroyed = false;

            while (!st.empty() && ast < 0 && st.back() > 0) {
                if (abs(st.back()) < abs(ast)) {
                    st.pop_back(); // stack asteroid explodes
                } 
                else if (abs(st.back()) == abs(ast)) {
                    st.pop_back(); // both explode
                    destroyed = true;
                    break;
                } 
                else {
                    destroyed = true; // current asteroid explodes
                    break;
                }
            }

            if (!destroyed) {
                st.push_back(ast);
            }
        }

        return st;
    }
};
