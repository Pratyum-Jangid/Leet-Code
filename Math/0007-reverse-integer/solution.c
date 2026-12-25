// INT_MAX = 2,147,483,647;
// INT_MIN = -2,147,483,648;

int reverse(int x) {
    int a=0,r=0;

    // if(x<0){
    //     q = 1;
    // }

    while(x){
        a = x%10;
        x = x/10;
        if (r > INT_MAX / 10 || (r == INT_MAX / 10 && a > 7)) return 0;
        if (r < INT_MIN / 10 || (r == INT_MIN / 10 && a < -8)) return 0;
        r = r*10+a;
    }
    // if(q==1){
    //     return (-1)*r;
    // }
    return r;
}
