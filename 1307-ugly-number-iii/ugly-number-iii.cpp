
class Solution {
public:
    long long LCM(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    bool helper(int n, int a, int b, int c, long long m) {

        long long total = m/a + m/b + m/c
                        - m/LCM(a,b)
                        - m/LCM(b,c)
                        - m/LCM(a,c)
                        + m/LCM(LCM(a,b),c);

        return total >= n;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long l = 1;
        long long h = 2000000000LL;
        long long ans = h;

        while(l <= h) {

            long long m = l + (h-l)/2;

            if(helper(n,a,b,c,m)) {
                ans = m;
                h = m-1;
            }
            else {
                l = m+1;
            }
        }

        return (int)ans;
    }
};
