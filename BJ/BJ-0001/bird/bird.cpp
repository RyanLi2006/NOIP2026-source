// 19.50
#include<iostream>
using namespace std;
typedef long long ll;
const int N = 5010;
const int N2 = N * N;
const int MOD = 1e9 + 7;

inline void add(int &a, int b) { a += b; (a >= MOD) && (a -= MOD); }

int T, n, p;
int pw[N2], spw[N2], f[N], g[N], a[N];

inline int sum(int l, int r) { return (spw[r] - spw[l - 1] + MOD) % MOD; }
inline int sum(int l, int r, int exc) { return (l <= exc && exc <= r) ? (sum(l, r) + MOD - pw[exc]) % MOD : sum(l, r); }

inline int w(int l, int r) {
    int len = r - l + 1, res = 0;
    if(len == 1) return a[l] == l ? 0 : pw[l];
    int t1 = (f[len - 1] + MOD - (ll)f[len - 2] * sum(1, len - 2) % MOD) % MOD; // len - 1, len - 1 not deg=0
    int t2 = (f[len - 1] + MOD - (ll)f[len - 2] * sum(len, 2 * len - 3) % MOD) % MOD; // len - 1, 1 not deg=0
    int al = a[l] - l + 1, ar = a[r] - l + 1;

    // cout << f[len - 1] << ' ' << t1 << ' ' << t2 << endl;

    add(res, (ll)t1 * sum(2, len - 1, al) % MOD * pw[len - 1] % MOD);
    add(res, (ll)f[len - 1] * sum(len, len, al) % MOD * pw[len - 1] % MOD);
    // cout << res << endl;
    add(res, (ll)t2 * sum(2, len - 1, ar) % MOD);
    add(res, (ll)f[len - 1] * sum(1, 1, ar) % MOD);
    add(res, (ll)f[len - 2] * sum(2, len - 1, al) % MOD * sum(2, len - 1, ar) % MOD * pw[len - 2] % MOD);
    res = (ll)res * pw[len * (l - 1)] % MOD;
    return res;
}

void clear() {
    pw[0] = 1;
    for(int i = 1; i <= (n + 2) * (n + 2); i++) pw[i] = (ll)pw[i - 1] * p % MOD, spw[i] = (spw[i - 1] + pw[i]) % MOD;
    f[1] = p;
    for(int i = 2; i <= n; i++) {
        f[i] = ((ll)f[i - 1] * (sum(i + 1, 2 * i - 1) + sum(1, i - 1)) + (ll)f[i - 2] * ((ll)sum(2, i - 1) * sum(i, 2 * i - 3) % MOD)) % MOD;
    }
}

int main() {

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> T >> T;
    while(T--) {
        cin >> n >> p; clear();
        for(int i = 1; i <= n; i++) cin >> a[i];
        // cout << w(1, 3) << endl;
        // return 0;
        // for(int i = 1; i <= n; i++) {
        //     for(int j = i; j <= n; j++) {
        //         cout << i << ' ' << j << ' ' << w(i, j) << endl;
        //     }
        // }
        g[0] = 1;
        for(int i = 1; i <= n; i++) {
            g[i] = (ll)g[i - 1] * pw[a[i]] % MOD;
            for(int j = 1; j <= i; j++) add(g[i], (ll)g[j - 1] * w(j, i) % MOD);
        }
        cout << g[n] << '\n';
    }

    return 0;
}