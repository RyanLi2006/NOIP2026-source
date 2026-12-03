#include <algorithm>
#include <cstdio>
#include <vector>
#include <set>

#define pb push_back
#define mod(x) (x -= x >= Q ? Q : 0)

using namespace std;

typedef long long ll;

struct IO {
    IO () {
        freopen("bird.in", "r", stdin);
        freopen("bird.out", "w", stdout);
    }
    ~IO () {
        fclose(stdin);
        fclose(stdout);
    }
} io;

const int N = 5005;
const int mxN = 505;
const int Q = 1e9 + 7;

int tid, n, p;
struct Node {
    ll a, x;
    bool operator < (const Node& rhs) const {
        return x < rhs.x;
    }
} e[N];

int a[N];
ll P[N];
ll f[mxN][mxN][mxN];

ll qpow (ll a, ll b) {
    ll res = 1;
    for ( ; b; b >>= 1, a = a * a % Q)
        if (b & 1) res = res * a % Q;
    return res;
}

void solve () {
    scanf("%d%d", &n, &p);
    for (int i = 1; i <= n; i++)
        scanf("%d", &a[i]);
    P[0] = 1;
    for (int i = 1; i <= n; i++)
        P[i] = P[i - 1] * p % Q;
    set < int > s;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            s.insert(i);
            s.insert(j);
            f[i][i][j] = 0, f[i][i - 1][j] = 1;
            for (int x : s)
                f[i][i][j] += P[x], mod(f[i][i][j]);
            s.clear();
        }
    for (int c = 2; c <= n; c++) {
        for (int l = 1; l <= n - c + 1; l++) {
            int r = l + c - 1;
            for (int x = n; x >= 1; x--) {
                ll& res = f[l][r][x] = 0;
                res += f[l + 1][r][x] * P[x] % Q, mod(res);
                res += f[l][r - 1][x] * P[x] % Q, mod(res);
                res += Q - f[l + 1][r - 1][x] * P[x] % Q * P[x] % Q, mod(res);
                if (x - 1 >= l)
                    res += f[l][r][min(x - 1, r)], mod(res);
            }
        }
    }
    ll ans = 0;
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            ll res = 1;
            for (int i = 1; i < l; i++)
                res = res * P[a[i]] % Q;
            for (int i = r + 1; i <= n; i++)
                res = res * P[a[i]] % Q;
            ans += res * f[l][r][r] % Q, mod(ans);
        }
    }
    printf("%lld\n", ans);
}

int main () {
    // zyt
    int T;
    scanf("%d%d", &tid, &T);
    while (T--) solve();
    return 0;
}