#include <bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 
#define i128 __int128
#define fi first
#define se second 
#define PII pair<int, int>
#define PLL pair<ll, ll>
#define mk make_pair
#define INF 0x3f3f3f3f
#define INFx 0x3f3f3f3f3f3f3f3f
using namespace std;

const int N = 5010;
const int Mod = 1e9 + 7;

vector<int> pw(N);

bool solve1(int n, int p, vector<int> a) {
    for (int i = 1; i <= n; i++) {
        if (a[i] != i) return false;
    }
    vector<vector<ll>> f(n + 5, vector<ll>(n + 5));
    f[0][1] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= j; k++) {
                (f[i][j] += f[i - 1][k] * pw[j] % Mod) %= Mod;
            }
        }
    }
    ll ans = 0;
    for (int i = 1; i <= n; i++) (ans += f[n][i]) %= Mod;
    cout << ans << '\n';
    return true;
}

bool solve2(int n, int p, vector<int> a) {
    vector<int> f(n + 5);
    f[0] = 1;
    for (int i = 1; i <= n + 1; i++) {
        for (int j = 0; j < i; j++) {
            if (j == i - 1) {
                (f[i] += f[j] * pw[a[i]] % Mod) %= Mod; continue;
            }
            int L = i - j - 1;
            vector<vector<ll>> g(L + 5, vector<ll>(n + 5));
            for (int k = j + 1; k < i; k++) g[0][k] = 1; 
            // g[0][j + 1] = 1;
            ll ans = 0;
            for (int k = 1; k <= L; k++) {
                for (int l = j + 1; l < i; l++) {
                    // for (int t = j + 1; t <= l; t++) {
                        // (g[k][l] += g[k - 1][t] * pw[l] % Mod) %= Mod;
                    // }
                    (g[k][l] += g[k - 1][l] * pw[l] % Mod) %= Mod;
                }
                for (int l = j + 1; l < i; l++) {
                    // cout << "(l, g): " << l << " " << g[k][l] << '\n';
                    if (k == L && l > a[i] && l > a[j]) (ans += g[k][l]) %= Mod;
                    // (g[k][l] += g[k - 1][l - 1]) %= Mod;
                }
            }
            // cout << "(i, j, ans): " << i << " " << j << " " << ans << '\n';
            (f[i] += f[j] * ans % Mod * pw[a[i]] % Mod) %= Mod;
        }
        // cout << f[i] << '\n';
    }
    cout << f[n + 1] << '\n';
    return true;
}

void solve() {
    int n, p;
    cin >> n >> p;

    pw[0] = 1;
    for (int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % Mod;

    vector<int> a(n + 5);
    for (int i = 1; i <= n; i++) cin >> a[i];

    // if (solve1(n, p, a)) return;
    if (solve2(n, p, a)) return;
}

int main() {
    freopen("bird.in", "r", stdin); // replace!!!
    freopen("bird.out", "w", stdout); // replace!!!
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    int c, t;
    cin >> c >> t;
    while (t--) solve();

    return 0;
}