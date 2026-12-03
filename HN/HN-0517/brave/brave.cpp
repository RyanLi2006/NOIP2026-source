#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e6 + 10;

int n, q;
ll a[N], p[N];
bool vis[N];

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

void sol(bool &f, ll &x, ll &pos, ll &tim) {
    int cnt = 0;
    ll lst = x;
    while (tim) {
        if (f) {
            int ne = upper_bound(p + 1, p + 1 + n, pos) - p;
            if (ne > n) break;
            if (tim - (p[ne] - pos) >= 0) {
                tim -= p[ne] - pos;
                pos = p[ne];
                if (vis[ne]) continue;
                if (x >= a[ne]) x += a[ne], vis[ne] = 1;
                else f = 0;
            } else tim = 0;
        } else {
            int ne = lower_bound(p + 1, p + 1 + n, pos) - p - 1;
            if (ne <= 0) break;
            if (tim - (pos - p[ne]) >= 0) {
                tim -= pos - p[ne];
                pos = p[ne];
                if (vis[ne]) continue;
                if (x >= a[ne]) x += a[ne], vis[ne] = 1;
                else f = 1;
            } else tim = 0;
        }

        if (lst == x) cnt++;
        else cnt = 0;
        lst = x;

        if (cnt > 4) break;
    }
}

void init() {
    for (int i = 1; i <= n; i++) vis[i] = 0;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int cid = read(), T = read();
    while (T--) {
        n = read(); q = read();
        for (int i = 1; i <= n; i++) a[i] = read();
        for (int i = 1; i <= n; i++) p[i] = read();
        
        while (q--) {
            init();
            ll x = read(), pos = read(), tim = read();
            bool f = 1;

            int ne = lower_bound(p + 1, p + 1 + n, pos) - p;
            if (ne <= n && p[ne] == pos) {
                if (x >= a[ne]) x += a[ne], vis[ne] = 1;
                else f = 0;
            }
            sol(f, x, pos, tim);

            ne = lower_bound(p + 1, p + 1 + n, pos) - p;
            if (ne <= n && p[ne] == pos && !vis[ne]) 
                if (x >= a[ne]) x += a[ne];

            write(x); putchar(' ');
        }

        putchar('\n');
    }

    return 0;
}
//big#Surprise@26