#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int synAKIOI = read(), t = read();
    while (t--) {
        int a = read(), b = read();
        int ans = a * b / __gcd(a, b), x = abs(a - b);
        auto chk = [&](int y) -> void {
            int z = a % y;
            if (z) z = y - z;
            ans = min(ans, (a + z) * (b + z) / y);
        };
        for (int i = 1; i * i <= x; i++) if (x % i == 0) chk(i), chk(x / i);
        write(ans);
        putchar('\n');
    }
}