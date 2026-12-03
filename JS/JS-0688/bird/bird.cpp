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
const int N = 5e3 + 5;
int T, n, p;
int a[N];
void solve() {
    n = read(), p = read();
    for (int i = 1; i <= n; i++) {
        a[i] = read();
    }
    write(p);
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    read(), T = read();
    while (T--) {
        solve();
    }
    return 0;
}
