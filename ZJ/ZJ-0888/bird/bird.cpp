#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long u64;
typedef long long i64;

const u64 M = 1000000007;
u64 c, t, n, nn, p, a[5010], ans;
// >>> int("666666", 7)
// 117648
bitset<120000> f;

u64 base_nn(const u64 *b) {
    u64 res = 0;
    for (u64 t0 = 1, t1 = 1; t0 <= n; t0++, t1 *= nn)
        res += b[t0] * t1;
    return res;
}

u64 S(const u64 *b) {
    u64 res = 0;
    for (u64 i = 1; i <= n; i++)
        res += b[i];
    return res;
}

u64 qp(u64 x, u64 y) {
    u64 ans = 1;
    x %= M;
    while (y) {
        if (y & 1)
            ans *= x, ans %= M;
        x *= x;
        x %= M; // Why did i forgot that? Oe lu skxawng.
        y >>= 1;
    }
    return ans;
}

u64 pS(const u64 *b) {
    return qp(p, S(b));
}

void dfs(const u64 *b) {
    u64 t1 = base_nn(b);
    if (f[t1])
        return;
    f[t1] = true;
    // fprintf(stderr, "dbg: found reachable [");
    // for (u64 i = 1; i <= n; i++)
    //    fprintf(stderr, "%llu%c", b[i], i == n ? ']' : ',');
    // fputc('\n', stderr);
    u64 t2 = pS(b);
    ans += t2;
    ans %= M;
    u64 c[10];
    memcpy(c, b, sizeof c);
    /*
    for (u64 x = 1; x <= n; x++) {
        for (u64 t0 = 1; t0 <= x; t0++)
            c[t0] = x;
        for (u64 l = 1; l <= x; l++) {
            c[l - 1] = b[l - 1];
            for (u64 r = x; r <= n; r++) {
                c[r] = x;
                dfs(c);
            }
            for (u64 r = x; r <= n; r++)
                c[r] = b[r];
        }
    }
    */
    for (u64 l = 1; l <= n; l++)
        for (u64 x = l; x <= n; x++)
            for (u64 r = x; r <= n; r++) {
                memcpy(c, b, sizeof c);
                for (u64 i = l; i <= r; i++)
                    c[i] = x;
                dfs(c);
            }
}

void solve() {
    scanf("%llu%llu", &n, &p);
    nn = n + 1;
    for (u64 i = 1; i <= n; i++)
        scanf("%llu", &a[i]);
    if (n > 6) {
        puts("0");
        return;
    }
    f.reset();
    ans = 0;
    dfs(a);
    printf("%llu\n", ans);
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%llu%llu", &c, &t);
    while (t--)
        solve();
}
