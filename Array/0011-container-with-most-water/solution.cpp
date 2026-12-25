class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        if(n==2){
            int h = min(height[0],height[1]);
            return h;
        }
        int l=0,r=n-1;
        int mx = 0;
        while(l<r){
            int h = min(height[l],height[r]);
            int c = (r-l)*h;
            mx = max(mx,c);
            if(height[l] > height[r]) r--;
            else l++;
        }
        return mx;
    }
};
