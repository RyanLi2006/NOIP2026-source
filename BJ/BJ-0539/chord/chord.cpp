#include <bits/stdc++.h>
#define il inline
#define ll long long

using namespace std;

const int BUFSIZE = 1 << 20;
char ibuf[BUFSIZE], *p1 = ibuf, *p2 = ibuf;
char obuf[BUFSIZE], *p3 = obuf;

#define gc() (p1 == p2 && (p2 = (p1 = ibuf) + fread(ibuf, 1, BUFSIZE, stdin), p1 == p2) ? EOF : *p1++)
#define pc(x) (p3 - obuf < BUFSIZE ? *p3++ = (x) : (fwrite(obuf, 1, BUFSIZE, stdout), p3 = obuf, *p3++ = (x)))

il void flush() {
    if (p3 != obuf)
        fwrite(obuf, 1, p3 - obuf, stdout);
}

il int read() {
    int x = 0, w = 1;
    char c = gc();
    while (c < '0' || c > '9') {
        if (c == '-')
            w = -1;
        c = gc();
    }
    while (c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c ^ 48);
        c = gc();
    }
    return x * w;
}

il void wrt(ll x) {
    if (x < 0) {
        pc('-');
        x = -x;
    }
    char stk[20], tp = 0;
    do {
        stk[tp++] = x % 10 + 48;
        x /= 10;
    } while (x);
    while (tp--)
        pc(stk[tp]);
}

il int read(char *s) {
    char c = gc();
    while (c != EOF && (c == ' ' || c == '\n' || c == '\r'))
        c = gc();
    if (c == EOF)
        return 0;
    int p = 0;
    while (c != EOF && c != ' ' && c != '\n' && c != '\r') {
        s[p++] = c;
        c = gc();
    }
    s[p] = 0;
    return p;
}

il void wrt(const char *s) {
    for (int i = 0; s[i]; i++)
        pc(s[i]);
}

il void wrtl(const char *s) {
    for (int i = 0; s[i]; i++)
        pc(s[i]);
    pc('\n');
}

int a, b;

il void slv() {
    a = read(), b = read();
    if (a == b) {
        wrt(a), pc('\n');
        return ;
    }
    if (a > b)
        swap(a, b);
    ll ans = (ll)a * b / __gcd(a, b);
    for (int i = 1; i * i <= b - a; i++) {
        if ((b - a) % i == 0) {
            if (i >= a)
                ans = min(ans, (ll)i * (b - a + i) / __gcd(i, b - a + i));
            i = (b - a) / i;
            if (i >= a)
                ans = min(ans, (ll)i * (b - a + i) / __gcd(i, b - a + i));
            i = (b - a) / i;
        }
    }
    if (b % (b - a)) {
        int t = (b - a) - (b % (b - a));
        a += t, b += t;
        ans = min(ans, (ll)a * b / __gcd(a, b));
    }
    wrt(ans), pc('\n');
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    read();
    int t = read();
    while (t--)
        slv();
    flush();
    return 0;
}
