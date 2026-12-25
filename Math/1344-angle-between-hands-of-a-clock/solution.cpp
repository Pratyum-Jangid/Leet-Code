class Solution {
public:
    double angleClock(int hour, int minutes) {
        double d = 0.5*minutes;
        if(hour == 12) hour = 0;
        double result = abs(minutes*6-(hour)*30-d);
        if(result>180) return 360-result;
        return result;
    }
};
