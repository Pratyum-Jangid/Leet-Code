class Solution {
public:
    string smallestPalindrome(string s) {
        // string r = "", rr = "";
        // string w = "";
        // vector<int> q(26, 0);

        // for (char c : s) {
        //     q[c - 'a']++;
        // }

        // r.reserve(s.size() / 2);

        // for (int i = 0; i < 26; i++) {
        //     while (q[i]) {
        //         if (q[i] > 1) {
        //             r += char(i + 'a');   // use += instead of =
        //             q[i] -= 2;
        //         }
        //         else {
        //             w += char(i + 'a');
        //             q[i]--;
        //         }
        //     }
        // }

        // rr = r;
        // reverse(rr.begin(), rr.end());

        // return r + w + rr;







    int n = s.length();
    sort(s.begin(), s.begin() + n / 2);
    
    if (n % 2 == 0)
        sort(s.begin()+n/2,s.end(),greater<char>());
    else
        sort(s.begin()+n/2+1,s.end(),greater<char>());
    return s;
    }
};



