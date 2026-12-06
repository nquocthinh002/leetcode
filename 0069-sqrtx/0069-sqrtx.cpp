class Solution {
public:
    int mySqrt(int x) {
        long left = 0, right = x, mid;
        while (left <= right){
            mid = (left + right) / 2;
            if (mid*mid < x) {
                left = mid + 1;
            } else if (mid*mid > x) {
                right = mid-1;
            } else // mid*mid == x
                return mid;
        }
        return right;
    }
};