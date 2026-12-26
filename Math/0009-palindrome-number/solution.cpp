class Solution {
public:
    bool isPalindrome(int x) {
    if(x<0){
        return false;
    }
    int a=0,i=0;
    long int s=0,r=0;
    while(x){
        a = x%10;
        x = x/10;
        s = s+pow(10,i)*a;
        r = r*10+a;
        i++;
    }
    if(s==r){
        return true;
    }
    return false;
    }
};
