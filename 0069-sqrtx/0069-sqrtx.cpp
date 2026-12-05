class Solution {
public:
    int mySqrt(int x) {
        if (x < 2) return x;

        long low = 0, high = x, mid;
        while (low <= high) {
            mid = (low + high) / 2;
            if (mid*mid < x) {
                low = mid + 1;
            } else if (mid * mid > x) {
                high = mid - 1;
            } else { // mid * mid == x
                return mid;
            }
        }
        return high;
    }
};