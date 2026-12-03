#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define gcd(x, y) __gcd(x, y)

const int N = 1e6 + 10;

ll a, b;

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

ll lcm(ll x, ll y) {
    return x * y / gcd(x, y);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int cid = read(), T = read();
    while (T--) {
        a = read(); b = read();
        if (a < b) swap(a, b);

        ll ans = LONG_MAX;
        for (ll i = 0; i <= a - b; i++) 
            ans = min(ans, lcm(a + i, b + i));

        write(ans); putchar('\n');
    }

    return 0;
}
//big#Surprise@26
/*
0 1
3 8

*/