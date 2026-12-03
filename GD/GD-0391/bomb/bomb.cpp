#include<bits/stdc++.h>

using namespace std;

const int N = 5e2 + 10;
using ll = long long;

const int mod = 1e9 + 7;

#define rep(i, l, r) for (int i = l ; i <= r ; i ++)
#define per(i, r, l) for (int i = r ; i >= l ; i --)

int n, p;

int qp (int a, int b) {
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

int f[N][N][N], g[N][N], l[N][N];

void solve () {
    int n, q;

    cin >> n >> q;



    int a, b, mx = 0, se = 0;
    
    rep (i, 1, n) {
        cin >> a >> b;

        if (b > mx) se = mx, mx = b;
    }

    // cout << b << '\n';

    rep (i, 2, n) cin >> a >> b;

    while (q --) cout << b << '\n';
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);

            freopen ("bomb.in", "r", stdin);
            freopen ("bomb.out", "w", stdout);
	int c, t = 1;
	cin >> c >> t;
	while (t --) solve ();
}