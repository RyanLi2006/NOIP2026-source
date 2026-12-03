#include <bits/stdc++.h>
#define il inline
#define ll long long

using namespace std;

const int mod = 1e9 + 7;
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

il void wrt(int x) {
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

int n, p;
int P[37];
vector<int> a;
set<vector<int>> s;
int ans = 0;

void dfs(vector<int> v) {
    if (s.count(v))
        return ;
    s.insert(v);
    int sum = 0;
    for (int i : v)
        sum += i;
    ((ans += P[sum]) >= mod) && (ans -= mod);
    for (int l = 1; l <= n; l++)
        for (int r = l; r <= n; r++)
            for (int x = l; x <= r; x++) {
                vector<int> V = v;
                for (int i = l; i <= r; i++)
                    V[i] = x;
                dfs(V);
            }
}

il void slv() {
    n = read(), p = read();
    a.clear();
    a.emplace_back(0);
    for (int i = 1; i <= n; i++)
        a.emplace_back(read());
    ans = 0;
    P[0] = 1;
    for (int i = 1; i <= n * n; i++)
        P[i] = (ll)P[i - 1] * p % mod;
    s.clear();
    dfs(a);
    wrt(ans), pc('\n');
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    read();
    int t = read();
    while (t--)
        slv();
    flush();
    return 0;
}
