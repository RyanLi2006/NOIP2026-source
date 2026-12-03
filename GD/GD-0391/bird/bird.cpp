#include<bits/stdc++.h>

using namespace std;

const int N = 80 + 10;
using ll = long long;

const int mod = 1e9 + 7;

#define rep(i, l, r) for (int i = l ; i <= r ; i ++)
#define per(i, r, l) for (int i = r ; i >= l ; i --)

int n, p;

int qp (int a, ll b) {
    int ans = 1;
    while (b) {
        if (b & 1) ans = 1ll * ans * a % mod;
        a = 1ll * a * a % mod, b >>= 1; 
    }
    return ans;
}

int s[N], pw[N];
int S (int l, int r) { return (s[r] - s[l - 1] + mod) % mod; }

int a[N];

int C[N][N];

int f[N][N][N], g[N][N], l[N][N];

void solve () {
    cin >> n >> p;

    rep (i, 0, n) rep (j, 0, i) {
        if(j == 0 || j == i) C[i][j] = 1;
        else C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
    } 

    pw[0] = 1; s[0] = 1;
    rep (i, 1, n) pw[i] = pw[i - 1] * 1ll * p % mod;
    rep (i, 1, n) s[i] = (pw[i] + s[i - 1]) % mod; 

    rep (i, 1, n) cin >> a[i];

    f[0][0][0] = 1;

    rep (i, 1, n) rep (k, 0, i) {
        rep (j, 0, i) {
            // if (k != 0 || j != 0) continue;



            f[i][0][k] = (f[i][0][k] + 1ll * S (k + 1, i - 1) * qp (p, 1ll * j * (i - 1)) % mod * f[i - 1][j][k]) % mod; // back

            // cerr << f[1][0][0] << '\n';
            
            rep (d, 0, j) {
                f[i][d][k] = (f[i][d][k] + 1ll * f[i - 1][j][k] * C[j][d] % mod * qp (p, j - d + 1)) % mod; // now
                f[i][d + 1][i] = (f[i][d + 1][i] + 1ll * f[i - 1][j][k] * C[j][d] % mod * qp (p, j - d)) % mod;
            }

            // cerr << f[1][0][0] << '\n';
            // cerr << f[1][0][1] << '\n';

            if (a[i] < i && k >= a[i]) 
                f[i][0][i] = (f[i][0][i] + 1ll * f[i - 1][j][k] * qp (p, 1ll * (i - 1) * j) % mod * qp (p, a[i])) % mod;

            // cerr << f[1][0][1] << '\n';
            // cerr << f[1][0][0] << '\n';
        }
    }

    // rep (i, 1, n) rep (j, 0, n) rep (k, 0, n) if (f[i][j][k]) cerr << i << ' ' << j << ' ' << k << ' ' << f[i][j][k] << '\n';
    // cerr << '\n';

    int ans = 0;
    rep (k, 0, n) ans = (ans + f[n][0][k]) % mod;
    
    cout << ans << '\n';
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
            freopen ("bird.in", "r", stdin);
            freopen ("bird.out", "w", stdout);

	int c, t = 1;
	cin >> c >> t;
	while (t --) solve ();
}