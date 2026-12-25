class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,0), right(n,0),answer;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++) left[i] += nums[j];
            for(int j=i+1;j<n;j++) right[i] += nums[j];
            answer.push_back(abs(left[i]-right[i]));
        }
        return answer;
    }
};
