#include <iostream>
#include <algorithm>

#define ll long long

#define eb emplace_back

using namespace std;

const int N = 5e5 + 10;

int n, q;

ll a[N], b[N], x[N], pre[N], nxt[N];

ll max (ll a, ll b) {
	return a > b ? a : b;
}

struct SegmentTree {
	ll t[N << 2];
	
	#define ls (p << 1)
	#define rs (p << 1 | 1)
	#define mid ((l + r) >> 1)
	
	void build (int p, int l, int r) {
		if (l == r) return t[p] = b[l], void ();
		build (ls, l, mid), build (rs, mid + 1, r), t[p] = max (t[ls], t[rs]);
	}
	
	int qryl (int p, int l, int r, ll k) {
		if (t[p] <= k) return 0;
		if (l == r) return l;
		if (t[rs] <= k) return qryl (ls, l, mid, k);
		return qryl (rs, mid + 1, r, k);
	}
	
	int queryl (int p, int l, int r, int x, ll k) {
		if (r <= x) return qryl (p, l, r, k);
		int res = 0;
		if (mid + 1 <= x) res = queryl (rs, mid + 1, r, x, k);
		if (res) return res;
		return queryl (ls, l, mid, x, k);
	}
	
	int qryr (int p, int l, int r, ll k) {
		if (t[p] <= k) return 0;
		if (l == r) return l;
		if (t[ls] <= k) return qryr (rs, mid + 1, r, k);
		return qryr (ls, l, mid, k);
	}
	
	int queryr (int p, int l, int r, int x, ll k) {
		if (l >= x) return qryr (p, l, r, k);
		int res = 0;
		if (mid >= x) res = queryr (ls, l, mid, x, k);
		if (res) return res;
		return queryr (rs, mid + 1, r, x, k);
	}
} seg1, seg2;

void solve () {
	cin >> n >> q, nxt[n + 1] = 0;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	for (int i = 1; i <= n; ++ i) pre[i] = pre[i - 1] + a[i];
	for (int i = n; i >= 1; -- i) nxt[i] = nxt[i + 1] + a[i];
	for (int i = 1; i <= n; ++ i) 
		b[i] = a[i] - pre[i - 1];
	seg1.build (1, 1, n);
	for (int i = 1; i <= n; ++ i)
		b[i] = a[i] - nxt[i + 1];
	seg2.build (1, 1, n); 
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	x[n + 1] = 1e9 + 1;
	while (q --) {
		ll b, y, t, ans;
		cin >> b >> y >> t, ans = b;
		int r = lower_bound (x + 1, x + 1 + n, y) - x, l = r - 1;
		t -= x[r] - y;
		int i = 0, j = 0;
		while (t >= 0 && j <= 1) {
			++ i; 
			if (i & 1) {
				if (r == n + 1) break;
				ll e = ans - pre[r - 1];
				int nr = seg1.queryr (1, 1, n, r, e);
				if (nr == r) ++ j;
				if (t < x[nr] - x[r] || !nr) {
					int pos = upper_bound (x + 1, x + 1 + n, x[r] + t) - x - 1;
					ans += pre[pos] - pre[r - 1];
					break;
				}
				ans += pre[nr - 1] - pre[r - 1];
				t -= (x[nr] - x[r]);
				r = nr;
				t -= (x[r] - x[l]);
			} else {
				if (!l) break;
				ll e = ans - nxt[l + 1];
				int nl = seg2.queryl (1, 1, n, l, e);
				if (nl == l) ++ j;
				if (t < x[l] - x[nl] || !nl) {
					int pos = lower_bound (x + 1, x + 1 + n, x[l] - t) - x;
					ans += nxt[pos] - nxt[l + 1];
					break;
				}
				ans += nxt[nl + 1] - nxt[l + 1];
				t -= (x[l] - x[nl]);
				l = nl;
				t -= (x[r] - x[l]);
			}
		}
		cout << ans;
		if (q) cout << ' ';
	} 
	cout << '\n';
}

int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	
	int c, t;
	cin >> c >> t;
	while (t --) solve ();
	
	return 0;
}
