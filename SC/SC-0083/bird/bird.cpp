#include <bits/stdc++.h>
using namespace std;
struct Code {
    Code () {
        freopen ("bird.in", "r", stdin);
        freopen ("bird.out", "w", stdout);
    }
    ~Code () {
        fclose (stdin);
        fclose (stdout);
    }
}code;
#define rep(i,l,r) for (int i = (l); i <= (r); i++)
#define per(i,r,l) for (int i = (r); i >= (l); i--)
#define fpr(x...) fprintf(stderr,x)
const int N = 5010, mod = 1e9 + 7, P = 131;
int n, a[N], c, T, p, pw[N * N], ans;
using ull = unsigned long long;
unordered_map <ull, int> mp;
namespace DP {
    int f[N][N];
    void main () {
        rep (i, 0, n) f[n + 1][i] = 1;
        per (i, n, 1) {
            rep (j, 0, n + 1) {
                f[i][j] = 0;
                int c = a[i];
                rep (x, i, n) {
                    if (a[x] != c) c = -1;
                    
                    if (c != -1 && c != j)
                        f[i][j] = (f[i][j] + 1ll * pw[c * (x - i + 1)] * f[x + 1][c]) % mod;

                    rep (p, i, x)
                        if (p != j && p != c)
                            f[i][j] = (f[i][j] + 1ll * pw[p * (x - i + 1)] * f[x + 1][p]) % mod;
                }
            }
        }
        printf ("%d\n", f[1][n + 1]);
    }
}
void dfs () {
    ull H = 0;
    rep (i, 1, n) H = H * P + (a[i] + 1);
    if (mp[H]) return ;
    mp[H] = 1;

    int s = 0;
    rep (i, 1, n) s += a[i];
    (ans += pw[s]) %= mod;

    int tmp[10];

    rep (l, 1, n) {
        rep (r, l, n) {
            rep (x, l, r) {
                rep (y, l, r) tmp[y] = a[y];
                rep (y, l, r) a[y] = x;
                dfs ();
                rep (y, l, r) a[y] = tmp[y];
            }
        }
    }
}
int main () {
    scanf ("%d%d", &c, &T);
    while (T--) {
        scanf ("%d%d", &n, &p);
        pw[0] = 1;
        rep (i, 1, n * n) pw[i] = 1ll * pw[i - 1] * p % mod; 
        ans = 0;
        rep (i, 1, n) scanf ("%d", &a[i]);
        if (n <= 6) {
            mp.clear ();
            dfs ();
            printf ("%d\n", ans);
        } else DP::main ();
    }
    return 0;
}