#include <bits/stdc++.h>
//#define int long long
//#define lson (id << 1)
//#define rson (id << 1 | 1)

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

constexpr int V = 5e4 + 5;
constexpr int INF = 1e9;
constexpr ll INFF = 1e18;

vector<int> p;
bool np[V];
int mn[V];

void init(int n) {
    np[1] = 1;
    for (int i = 2; i <= n; i ++) {
        if (!np[i]) {
            p.push_back(i);
            mn[i] = i;
        }
        for (auto& pr : p) {
            int to = pr * i;
            if (to > n) break;
            np[to] = 1;
            mn[to] = pr;
            if (i % pr == 0) break;
        }
    }
}

bool check(int x) {
    if (x == 1) return 0;
    for (auto& pr : p) {
        if (pr * pr > x) break;
        if (x % pr == 0) return 0;
    }
    return 1;
}

int vis[V], nowtime;
int pos[V];

void solve() {
    ll a, d; cin >> a >> d;
    if (a > d) swap(a, d);
    d -= a;
    if (d == 0) {
        cout << a << endl;
        return;
    } else if (d == 1) {
        // printf("sp1\n");
        cout << a * (a + d) << endl;
        return;
    } else if (check(d)) {
        // printf("sp2\n");
        ll a1 = (a + d - 1) / d * d;
        cout << min(a * (a + d), a1 / d * (a1 + d)) << endl;
        return;
    } else {
        ll mid = 0;
        vector<int> fac;
        for (int i = 1; i * i <= d; i ++) {
            if (d % i != 0) continue;
            fac.push_back(i);
            pos[i] = fac.size();
            fac.push_back(d / i);
            mid = i;
        }
        if (mid * mid == d) fac.pop_back();
        // printf("a = %lld, d = %lld\n", a, d);
        // for (auto& x : fac) cout << x << ' ';
        // cout << endl;
        // return;
        int nvis = fac.size();
        nowtime ++;
        ll ans = 8e18;
        for (ll x = a; nvis > 0 && x - a <= 100000; x ++) {
            ll m = __gcd(x, d);
            int tpos = m <= mid ? pos[m] : pos[d / m] + 1;
            // printf("x = %lld, m = %lld, tpos = %d\n", x, m, tpos);
            if (vis[tpos] == nowtime) continue;
            vis[tpos] = nowtime; nvis --;
            ans = min(ans, x / m * (x + d));
        }
        cout << ans << endl;
    }
}

signed main() {
	constexpr bool TEST = 0; clock_t start = clock();
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	ios::sync_with_stdio(0), cin.tie(0);
    init(5e4);
    int c, T; cin >> c >> T;
    while (T --) solve();
	if (TEST) cerr << "used: " << (clock() - start) * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
} 
