#include <iostream>

using namespace std;

int C, T;

inline long long gcd(long long x, long long y);
inline long long lcm(long long x, long long y);

int fast_io = []() {
    cin.tie(0) -> sync_with_stdio(false);
    return 0;
}();

int file_io = []() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    return 0;
}();

int main() {
    cin >> C >> T;
    while (T--) {//cerr << T << endl;
        long long a, b, d, base;
        cin >> a >> b;
        base = gcd(a, b);
        a /= base;
        b /= base;
        d = abs(a - b);

        long long ans = a * b;

        for (int i = 1; i * i <= d; i++) {
            if (d % i) continue;
            long long dx = (i - a % i) % i;
            ans = min(ans, (a + dx) * (b + dx) / i);
        }

        for (int j = 1; j * j <= d; j++) {
            if (d % j) continue;
            int i = d / j;
            long long dx = (i - a % i) % i;
            ans = min(ans, (a + dx) * (b + dx) / i);
        }

        cout << ans * base << '\n';
    }
}

long long gcd(long long x, long long y) {
    while (y) {
        long long tmp = x % y;
        x = y;
        y = tmp;
    } return x;
}

long long lcm(long long x, long long y) {
    return x / gcd(x, y) * y;
}