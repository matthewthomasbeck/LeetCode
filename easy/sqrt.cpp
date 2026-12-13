class Solution {
public:
    int mySqrt(int x) {
    
        // if x is less than 2 then not valid and return num
        if (x < 2) {

            return x;
        }

        // works like binary search where len of num is traversed where r is middle of num, declare m
        int l = 0;
        int r = x / 2;
        int m;
        long long sq;

        // like binary search, do while l greater than or equal to r
        while (l <= r) {

            // set middle the usual way and set a long long sq as static cast (m) times m
            m = l + (r - l) / 2;
            sq = static_cast<long long>(m) * m;

            // if sq is target (or x in this case), return m as the sq root
            if (sq == x) {
            
                return m;
            }

            // if sq less than x, then reset l in the usual way
            if (sq < x) {
            
                l = m + 1;
            }

            // if sq greater than x, then reset r in the usual way
            if (sq > x) {
            
                r = m - 1;
            }
        }

        // no matter what, return some r
        return r;
    }
};
