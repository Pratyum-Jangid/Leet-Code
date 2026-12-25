class Solution {
public:
    long long pw10(int e){ long long r=1; for(int i=0;i<e;i++) r*=10; return r; }
    int kthDigit(long long k) {
        if(k<=9) return (int)k;
        long long remaining = k - 9;
        long long m = 1, count_b, dpb, total;
        while(true){
            count_b = 9*pw10((int)m-1);      // # of b's with digit_len(b)=m
            dpb = 10*(m+1);                   // digits contributed per block
            total = count_b*dpb;
            if(remaining <= total) break;
            remaining -= total;
            m++;
        }
        long long idxInGroup = (remaining-1)/dpb;
        long long b = pw10((int)m-1) + idxInGroup;
        long long posInBlock = remaining - idxInGroup*dpb;
        long long L = m+1;
        long long numIdx = (posInBlock-1)/L;
        long long digIdx = (posInBlock-1)%L;
        long long number = (b%2==0) ? (10*b+numIdx) : (10*b+9-numIdx);
        return to_string(number)[digIdx]-'0';
    }
};
