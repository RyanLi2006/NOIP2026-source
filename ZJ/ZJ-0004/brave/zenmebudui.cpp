#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

const int N = 5e5 + 5;

int n, q;
int a[N], x[N];
ll sa[N], ans[N];
int stk[N], top;

struct node {
	ll b;
	int qi;
	int l, r;
	ll rem;
};

void solve() {
	cin >> n >> q;
	L(i, 1, n) {
		cin >> a[i];
		sa[i] = sa[i - 1] + a[i];
	}
	L(i, 1, n) {
		cin >> x[i];
	}

	vector < node > e[2];
	L(i, 1, q) {
		int b, y;
		ll r;
		cin >> b >> y >> r;
		ans[i] = 0;
		int p = lower_bound(x + 1, x + n + 1, y) - x;
		if (p > n) {
			continue;
		} else {
			ll dis = x[p] - y;
			if (dis > r) {
				continue;
			} else {
				r -= dis;
				e[1].pb({b, i, p - 1, p, r});
			}
		}
	}

	for (; sz(e[0]) || sz(e[1]); ) {
		;
	}

	L(i, 1, q) {
		cout << ans[i] << '\n';
	}
}

int main() {
	int tci, tcs;
	qio(), cin >> tci >> tcs;
	for (; tcs--; solve());
	return 0;
}
