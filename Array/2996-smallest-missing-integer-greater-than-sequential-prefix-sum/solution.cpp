class Solution {
public:
    bool bin(vector<int>& num,int t){
        int r = num.size() - 1, l = 0;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (num[mid] == t) return false;
            else if (num[mid] > t) r = mid - 1;
            else l = mid + 1;
        }
        return true;
    }

    int missingInteger(vector<int>& nums) {
        int n = nums.size(), sum = nums[0];
        for(int i=1;i<n;i++){
            if(nums[i-1] + 1 == nums[i])
                sum += nums[i];
            else break;
        }
        sort(nums.begin(),nums.end());
        while(1){
            if(bin(nums,sum)) return sum;
            sum++;
        }
    }
};
