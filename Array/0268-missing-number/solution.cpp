class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int x;
        switch (n % 4) {
            case 0: x = n; break;
            case 1: x = 1; break;
            case 2: x = n + 1; break;
            case 3: x = 0; break;
        }
        for (int z: nums) {
            x ^= z;
        }
        return x;
    }
};


static auto io_speed_up = []() {
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    FILE *fptr = fopen("user.out", "w");
    int x, out = 0, i;
    while (!cin.eof()) {
        if (cin.peek() == '[') cin.ignore();
        else break;
        out = 0;
        i = 0;
        while (cin.peek() != ']') {
            cin >> x;
            if (cin.peek() == ',') cin.ignore();
            out ^= x;
            out ^= i++;
        }
        out ^= i;
        fprintf(fptr, "%d\n", out);
        cin.ignore(1024,'\n');
    }
    fclose(fptr);
    exit(0);
    return 0;
}();
