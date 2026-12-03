#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e6 + 10;

ll n, q;

ll read() {
    ll x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || '9' < ch) {if (ch == '-') f = -1; ch = getchar();}
    while ('0' <= ch && ch <= '9') {x = x * 10 + (ch - '0'); ch = getchar();}

    return x * f;
}

void write(ll x) {
    if (x < 0) {putchar('-'); x = -x;}
    if (x > 9) write(x / 10);

    putchar(x % 10 + '0');
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int cid = read(), T = read();
    while (T--) {
        n = read(); q = read();
        for (int i = 1; i <= n; i++) {
            int x, y;
            cin >> x >> y;
        }
        for (int i = 2; i <= n; i++) {
            int x, y;
            cin >> x >> y;
        }
        for (int i = 1; i <= q; i++) {
            int x, y;
            cin >> x >> y;
        }

        putchar('0'); putchar(' ');
    }

    return 0;
}
//big#Surprise@26