class Solution {
public:
    long long digit(int n){
        long long s = 0;
        while(n){
            int a = n%10;
            s += a*a;
            n = n/10;
        }
        return s;
    }

    bool isHappy(int n) {
        int slow = n;
        int fast = digit(n);
        while(fast != 1 && slow != fast){
            slow = digit(slow);
            fast = digit(digit(fast));
        }
        return fast == 1;
    }
};
