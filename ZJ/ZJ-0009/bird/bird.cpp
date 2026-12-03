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

const int N = 5005, mod = 1e9 + 7;

void Add(int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}

void Sub(int &x, int y) {
    x -= y;
    if (x < 0) x += mod;
}

int add(int x, int y) {
    return ((x += y) >= mod) ? (x - mod) : x;
}

int sub(int x, int y) {
    return ((x -= y) < 0) ? (x + mod) : x;
}

int qpow(int x, int y) {
    int a = 1;
    while (y) {
        if (y & 1) a = a * x % mod;
        x = x * x % mod;
        y /= 2;
    }
    return a;
}

int Inv;
int Pow[N * N / 2 + N];
int a[N], f[N], g[N], h[N];

int sum(int l, int r) {
    if (Inv) return sub(Pow[r + 1], Pow[l]) * Inv % mod;
    return r - l + 1;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int synAKIOI = read(), t = read();
    while (t--) {
        int n = read(), p = read();
        for (int i = 1; i <= n; i++) a[i] = read();
        Inv = qpow(p - 1, mod - 2);
        Pow[0] = 1;
        for (int i = 1; i <= n * n / 2 + n; i++) Pow[i] = Pow[i - 1] * p % mod;
        f[1] = g[1] = p;
        g[0] = 1;
        for (int i = 2; i <= n; i++) {
            f[i] = g[i] = 0;
            Add(f[i], g[i - 1] * Pow[i - 1 + i] % mod);
            for (int j = 0; j < i - 2; j++) Add(f[i], g[j] * f[i - j - 1] % mod * Pow[i - 1 + (i - j - 1) * j] % mod * sum(j + 2, i - 1) % mod);
            Add(g[i], g[i - 1] * sum(1, i - 1) % mod);
            for (int j = 1; j <= i; j++) Add(g[i], g[i - j] * f[j] % mod * Pow[j * (i - j)] % mod);
        }
        h[0] = 1;
        a[0] = a[n + 1] = 0;
        for (int i = 1; i <= n + 1; i++) {
            h[i] = 0;
            if (a[i] == i) continue;
            for (int j = 0; j < i; j++) {
                int flag = 0;
                if (a[j] && a[j] < i && a[j] > j) flag++;
                if (a[i] && a[i] > j && a[i] < i) flag++;
                if (!flag) Add(h[i], h[j] * g[i - j - 1] % mod * Pow[j * (i - j - 1) + a[i]] % mod);
            }
        }
        write(h[n + 1]);
        putchar('\n');
    }
}