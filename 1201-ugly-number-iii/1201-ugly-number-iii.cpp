class Solution {
public:
    long long gcdLL(long long a, long long b) {
        while (b) {
            long long r = a % b;
            a = b;
            b = r;
        }
        return a;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long high = 1LL * min({a, b, c}) * n;
        long long low = 1;

        auto lcmCap = [&](long long x, long long y) -> long long {
            __int128 val = (__int128)(x / gcdLL(x, y)) * y;

            if (val > high) return high + 1;
            return (long long)val;
        };

        long long ab = lcmCap(a, b);
        long long ac = lcmCap(a, c);
        long long bc = lcmCap(b, c);

        long long abc = high + 1;

        // Calculate LCM(a,b,c) only if LCM(a,b) is within range.
        if (ab <= high) {
            abc = lcmCap(ab, c);
        }

        auto count = [&](long long x) -> long long {
            __int128 ans = 0;

            ans += x / a;
            ans += x / b;
            ans += x / c;

            ans -= x / ab;
            ans -= x / ac;
            ans -= x / bc;

            ans += x / abc;

            return (long long)ans;
        };

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (count(mid) >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return (int)low;
    }
};