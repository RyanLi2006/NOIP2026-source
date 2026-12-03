#include <bits/stdc++.h>
using namespace std;
struct Code {
    Code () {
        ios::sync_with_stdio (0);
        cin.tie (0), cout.tie (0);
        freopen ("brave.in", "r", stdin);
        freopen ("brave.out", "w", stdout);
    }
    ~Code () {
        cout.flush ();
        fclose (stdin);
        fclose (stdout);
    }
}code;
#define rep(i,l,r) for (int i = (l); i <= (r); i++)
#define per(i,r,l) for (int i = (r); i >= (l); i--)
#define fpr(x...) fprintf(stderr,x)
using ll = long long;
const int N = 5e5 + 10, inf = 1e9 + 10;
struct Node {
    ll f, g;
    Node operator ^ (const Node &rhs) const {
        return (Node) { f + rhs.f, max (g, rhs.g - f) };
    }
}F[2][21][N];
int c, T, n, q;
int a[N], x[N];
namespace fio {
    
}
int main () {
    cin >> c >> T;
    rep (_, 1, T) {
        cin >> n >> q;
        rep (i, 1, n) cin >> a[i];
        rep (i, 1, n) cin >> x[i];

        x[0] = -inf, x[n + 1] = inf;
        rep (i, 1, n)
            F[0][0][i] = F[1][0][i] = { a[i], a[i] };
        rep (j, 1, 20)
            rep (i, 1, n - (1 << j) + 1)
                F[1][j][i] = F[1][j - 1][i] ^ F[1][j - 1][i + (1 << j - 1)];
        rep (j, 1, 20)
            rep (i, 1 << j, n)
                F[0][j][i] = F[0][j - 1][i] ^ F[0][j - 1][i - (1 << j - 1)];
        rep (id, 1, q) {
            ll b, y, r;
            cin >> b >> y >> r;

            int u = lower_bound (x + 1, x + n + 1, y) - x;
            if (r < x[u] - y) {
                cout << b << ' ';
                continue;
            }
            r -= x[u] - y;
            int dir = 1;
            int L = u - 1, R = u + 1;

            while (r >= 0 && 1 <= u && u <= n) {
                if (dir) {
                    for (int i = __lg(n - u + 1); i >= 0 && u <= n && r >= 0; i--) {
                        if (u + (1 << i) > n + 1) continue;
                        int dis = x[u + (1 << i) - 1] - x[u];
                        if (r < dis) continue;

                        auto [f, g] = F[dir][i][u];
                        if (b >= g)
                            b += f, r -= x[u + (1 << i)] - x[u], u += (1 << i);
                    }
                    if (u > n) break;
                    
                    int v = L, dis = x[u] - x[v];
                    if ((L != u && b < a[L]) || r < dis) break;
                    r -= dis, R = u, dir ^= 1, u = v;

                } else {
                    for (int i = __lg(u); i >= 0 && u && r >= 0; i--) {
                        if (u - (1 << i) < 0) continue;
                        int dis = x[u] - x[u - (1 << i) + 1];
                        if (r < dis) continue;

                        auto [f, g] = F[dir][i][u];
                        if (b >= g)
                            b += f, r -= x[u] - x[u - (1 << i)], u -= (1 << i);
                    }
                    if (!u) break;
                    int v = R, dis = x[v] - x[u];
                    if ((R != u && b < a[R]) || r < dis) break;
                    r -= dis, L = u, dir ^= 1, u = v;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}