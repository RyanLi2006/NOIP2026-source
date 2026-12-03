#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x = 0, flg = 0;
    char c = getchar();
    while (!isdigit(c)) {
        flg |= c == '-';
        c = getchar();
    }
    while (isdigit(c)) {
        x = x * 10 + (c ^ 48);
        c = getchar();
    }
    return flg ? -x : x;
}
inline void write(int x, char div = '\n') {
    if (!x) {
        putchar('0'), putchar(div);
        return;
    }
    if (x < 0) {
        putchar('-'), x = -x;
    }
    string s = "";
    while (x) {
        s = char(x % 10 + '0') + s;
        x /= 10;
    }
    for (char c : s) {
        putchar(c);
    }
    putchar(div);
}
int T, x, y, ans;
inline int ceiling(int x, int y) {
    return (x + y - 1) / y;
}
void solve() {
    x = read(), y = read(), ans = x / __gcd(x, y) * y;
    if (x > y) {
        swap(x, y);
    }
    int d = y - x;
    for (int i = 1; i * i <= d; i++) {
        if (d % i == 0) {
            ans = min(ans, ceiling(x, i) * ceiling(y, i) * i);
            ans = min(ans, ceiling(x, d / i) * ceiling(y, d / i) * d / i);
        }
    }
    write(ans);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read(), T = read();
    while (T--) {
        solve();
    }
    return 0;
}
