class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int> months = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int m1, m2, m3, m4, d1, d2, d3, d4;
        m1 = atoi(arriveAlice.substr(0, 2).c_str());
        m2 = atoi(leaveAlice.substr(0, 2).c_str());
        m3 = atoi(arriveBob.substr(0, 2).c_str());
        m4 = atoi(leaveBob.substr(0, 2).c_str());

        d1 = atoi(arriveAlice.substr(3).c_str());
        d2 = atoi(leaveAlice.substr(3).c_str());
        d3 = atoi(arriveBob.substr(3).c_str());
        d4 = atoi(leaveBob.substr(3).c_str());

        int m_a, m_e, d_a, d_e;
        if(m1 == m3){
            m_a = m1;
            d_a = max(d1, d3);
        }
        else{
            if(m1>m3){
                m_a = m1;
                d_a = d1;
            }
            else{
                m_a = m3;
                d_a = d3;
            }
        }

        if(m2 == m4){
            m_e = m2;
            d_e = min(d2, d4);
        }
        else{
            if(m2<m4){
                m_e = m2;
                d_e = d2;
            }
            else{
                m_e = m4;
                d_e = d4;
            }
        }
        if(m_a>m_e) return 0;
        else if(m_a == m_e) return (d_e-d_a >= 0)?  d_e-d_a+1 : 0;
        else{
            int result=0-d_a;
            for(int i=m_a;i<m_e;i++){
                result += months[i-1];
            }
            result += d_e+1;
            return result;
        }
        return 0;
    }
};
