bool checkDivisibility(int n) {
    int s=0, p=1, t;
    t = n;
    int a;
    while(t!=0){
        a = t%10;
        s += a;
        t = t/10;
    }
    t = n;
    while(t!=0){
        a = t%10;
        p *= a;
        t = t/10;
    }
    int w = s+p;
    if(n%w == 0){
        return 1;
    }
    else
        return 0;
}
