class Solution {
public:
    void reverseString(vector<char>& s) {
        // reverse(s.begin(),s.end());
        int n = s.size();
        int left = 0, right = n-1;
        while(left<right){
            swap(s[left],s[right]);
            left++;
            right--;
        }
    }
};
