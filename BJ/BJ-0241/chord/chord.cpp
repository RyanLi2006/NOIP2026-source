#include <bits/stdc++.h>

#define FI
#define FO

int main() {
#define int long long
#ifdef FI
    std::ifstream fin("chord.in");
#else
#define fin std::cin
#endif
#ifdef FO
    std::ofstream fout("chord.out");
#else
#define fout std::cout
#endif
    int c, t;
    fin >> c >> t;
    while (t--) {
        int a, b;
        fin >> a >> b;
        if (a > b) {
            a ^= b;
            b ^= a;
            a ^= b;
        }
        std::function<int(int, int)> gcd = [&](int x, int y) {
            if (x < y) {
                x ^= y;
                y ^= x;
                x ^= y;
            }
            if (y == 0) {
                return x;
            }
            if ((x & 1) && (y & 1)) {
                return gcd(y, x - y);
            }
            if (x & 1) {
                return gcd(x, y >> 1);
            }
            if (y & 1) {
                return gcd(x >> 1, y);
            }
            return gcd(x >> 1, y >> 1) << 1;
        };
        if (b % a == 0) {
            fout << b << "\n";
            continue;
        }
        if (b <= 1000) {
            int ans = a / gcd(a, b) * b;
            for (int x = 1; x <= 1000; ++x) {
                ans = std::min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
            }
            fout << ans << "\n";
            continue;
        }
        int x = b - a;
        if (x > a) {
            int ans = 1e9;
            for (int i = 1; i * i <= x; ++i) {
                if (x % i == 0) {
                    if (i >= a) {
                        ans = std::min(ans, i);
                    } else if (x / i >= a) {
                        ans = std::min(ans, x / i);
                    }
                }
            }
            fout << b + ans - a << "\n";
            continue;
        }
        if (x == 1) {
            fout << a * b << "\n";
            continue;
        }
        if (a % x == 0) {
            fout << a / gcd(a, b) * b << "\n";
            continue;
        }
        int t = a / x;
        int k = x * (t + 1);
        fout << k / gcd(k, b + k - a) * (b + k - a) << "\n";
    }
    return 0;
}
