#include <bits/stdc++.h>
#define int long long
#define getchar getchar_unlocked
#define loop(i, a, b) for(int i = (a) ; i <= (int)(b) ; i++)
#define rloop(i, a, b) for(int i = (a) ; i >= (int)(b) ; i--)
#define chkmax(a, b) (a = max(a, b))
#define chkmin(a, b) (a = min(a, b))
#define lowbit(x) ((x) & (-(x)))
#define mid (((l) + (r)) >> 1)
using namespace std;
const int N = 5e5 + 5;
const int logN = 21;
int n, q, a[N], x[N], sum[N], f[logN][N], f2[logN][N], LG[N];
char st[N];
int calcl(int, int, int, int, int);
int calcr(int, int, int, int, int);
inline void read(int& x) {
    x = 0; char ch = getchar(), f = 1;
    while(!(isdigit(ch) || ch == '-')) ch = getchar();
    if(ch == '-') f = -1, ch = getchar();
    while(isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    if(f == -1) x = -x;
}
inline void write(int x) {
    if(x == 0) return putchar('0'), void();
    if(x < 0) putchar('-'), x = -x;
    int top = 0;
    while(x) {
        st[++top] = (x % 10) + '0';
        x /= 10;
    }
    rloop(i, top, 1) putchar(st[i]);
}
void init() {
    loop(i, 1, n) f[0][i] = a[i] - sum[i - 1];
    loop(j, 1, logN - 1) loop(i, 1, n - (1 << j) + 1) {
        f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
    }
}
void init2() {
    loop(i, 1, n) f2[0][i] = a[i] + sum[i];
    loop(j, 1, logN - 1) loop(i, 1, n - (1 << j) + 1) {
        f2[j][i] = max(f2[j - 1][i], f2[j - 1][i + (1 << (j - 1))]);
    }
}
inline int query(int l, int r) {
    int k = floor(LG[r - l + 1]);
    return max(f[k][l], f[k][r - (1 << k) + 1]);
}
int query2(int l, int r) {
    int k = floor(LG[r - l + 1]);
    return max(f2[k][l], f2[k][r - (1 << k) + 1]);
}
int calcl(int b, int i, int t, int rb, int rv) {
    // cout << b << ' ' << i << ' ' << t << ' ' << rb << '\n';
    if(a[i] > b) return b;
    int l = 0, r = i + 1;
    if(i >= 2 && a[i] <= b && b + a[i] < a[i - 1]) {
        l = i - 1;
    } else while(l + 1 < r) {
        if(query2(mid, i) > b + sum[i]) l = mid;
        else r = mid;
    }
    int p = l; l = 0, r = i + 1;
    while(l + 1 < r) {
        if(x[i] - x[mid] <= t) r = mid;
        else l = mid;
    }
    chkmax(p, l);
    b += sum[i] - sum[p];
    if(p == 0) return b;
    int ndt = x[i] - x[p] + x[rb] - x[p];
    if(t >= ndt && rb < n + 1) return calcr(b, rb, t - ndt, p, 1);
    return b;
}
int calcr(int b, int i, int t, int lb, int lv) {
    // cout << b << ' ' << i << ' ' << t << ' ' << lb << '\n';
    if(lv && a[i] > b) return b;
    int l = i - 1, r = n + 1;
    if(i <= n - 1 && a[i] <= b && b + a[i] < a[i + 1]) {
        r = i + 1;
    } else while(l + 1 < r) {
        if(query(i, mid) > b - sum[i - 1]) r = mid;
        else l = mid;
    }
    // cout << r << '\n';
    int p = r; l = i - 1, r = n + 1;
    while(l + 1 < r) {
        if(x[mid] - x[i] <= t) l = mid;
        else r = mid;
    }
    chkmin(p, r);
    // cout << p << '\n';
    b += sum[p - 1] - sum[i - 1];
    if(p == n + 1) return b;
    int ndt = x[p] - x[i] + x[p] - x[lb];
    if(t >= ndt && lb > 0) return calcl(b, lb, t - ndt, p, 1);
    return b;
}
void solve(int c) {
    read(n), read(q);
    loop(i, 1, n) read(a[i]), sum[i] = sum[i - 1] + a[i];
    loop(i, 1, n) read(x[i]);
    init(), init2();
    while(q--) {
        int b, y, t; read(b), read(y), read(t);
        int l = 0, r = n + 1;
        while(l + 1 < r) {
            if(x[mid] > y) r = mid;
            else l = mid;
        }
        if(x[r] - y > t) {
            write(b);
            continue;
        }
        write(calcr(b, r, t - (x[r] - y), r - 1, 0));
        putchar(' ');
    }
    putchar('\n');
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    LG[1] = 0;
    loop(i, 2, N - 1) LG[i] = LG[i >> 1] + 1;
    int c, t; read(c), read(t); while(t--)
    solve(c);
    return 0;
}