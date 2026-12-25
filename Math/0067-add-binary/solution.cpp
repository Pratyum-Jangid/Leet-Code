class Solution {
public:
    string addBinary(string a, string b) {
        int carry = 0;
        int n1 = a.length() - 1, n2 = b.length() - 1;
        string result = "";
        while (n1 >= 0 || n2 >= 0 || carry) {
            int sum = carry;
            if (n1 != -1) {
                if (a[n1] == '1')
                    sum += 1;
                n1--;
            }
            if (n2 != -1) {
                if (b[n2] == '1')
                    sum += 1;
                n2--;
            }

            result += (sum % 2) + '0';
            carry = sum / 2;
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
