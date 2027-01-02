/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int l=0, r=mountainArr.length()-1, m;

        while(l<r){
            int mid = l+(r-l)/2;
            int n = mountainArr.get(mid);
            int n1 = mountainArr.get(mid+1);
            if(n>n1) r = mid;
            else l = mid+1;
        }
        m=l;








        l = 0;
        r = m;
        while(l<=r){
            int mid = l+(r-l)/2;
            int n = mountainArr.get(mid);
            if(n == target) return mid;
            else if(n < target) l = mid+1;
            else r = mid-1;
        }
        l = m;
        r = mountainArr.length()-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            int n = mountainArr.get(mid);
            if(n == target) return mid;
            else if(n > target) l = mid+1;
            else r = mid-1;
        }
        return -1;
    }
};
