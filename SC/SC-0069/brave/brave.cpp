#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
#define int long long

template<class T> inline void ckmin(T& x, T y) { if(x > y) x = y; }
template<class T> inline void ckmax(T& x, T y) { if(x < y) x = y; }
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
static constexpr int N = 5e5 + 5;
int n, q;
int a[N], b[N], c[N], d[N], s1[N], s2[N];
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/

struct ST {
	int bit[N], g[N][22];
	void build(int n, int *a) {
		bit[0] = -1;
		for(int i = 1; i <= n; i++) bit[i] = bit[i >> 1] + 1, g[i][0] = a[i];
		for(int i = 1; i <= 21; i++) {
			for(int j = 1; j + (1 << i) - 1 <= n; j++)
				g[j][i] = max(g[j][i - 1], g[j + (1 << (i - 1))][i - 1]);
		}
	}
	
	int query(int l, int r) {
		int len = bit[r - l + 1];
		return max(g[l][len], g[r - (1 << len) + 1][len]);
	}
} st1, st2;

int run1(int x, int v) {
	v -= c[x];
	for(int i = 19; i >= 0; i--) {
		if(x + (1 << i) > n) continue;
		if(st1.query(x + 1, x + (1 << i)) <= v)
			x += (1 << i);
	}
	return x;
}

int run2(int x, int v) {
	v -= d[x];
	for(int i = 19; i >= 0; i--) {
		if(x - (1 << i) < 1) continue;
		if(st2.query(x - (1 << i), x - 1) <= v)
			x -= (1 << i);
	}
	return x;
}

int jump1(int x, int t) {
	if(t == 0) return -0x3f3f3f3f3f3f3f3f;
	for(int i = 19; i >= 0; i--) {
		if(x + (1 << i) > n) continue;
		if(b[x + (1 << i)] - b[x] <= t)
			t -= b[x + (1 << i)] - b[x], x += (1 << i);
	}
	return x;
}

int jump2(int x, int t) {
	if(t == 0) return 0x3f3f3f3f3f3f3f3f;
	for(int i = 19; i >= 0; i--) {
		if(x - (1 << i) < 1) continue;
		if(b[x] - b[x - (1 << i)] <= t)
			t -= b[x] - b[x - (1 << i)], x -= (1 << i);
	}
	return x;
}

int idx = 0;
int query(int x, int v, int t) {
	if(t < 0) return v;
	int ml = -1, mr = -1, ov = v; bool dir = 0;
	if(a[x] <= v) ml = mr = x, dir = 1, v += a[x];
	else ml = x, mr = x - 1, dir = 0;
	
	int ll = -1, lr = -1, cnt = 0;
	
	while(true) {
		if(dir == 1) {
			int nxt = run1(mr, v);
			if(nxt == n) {
				if(b[nxt] - b[x] <= t) mr = n;
				else ckmax(mr, jump1(x, t));
				break;
			}
			if(b[nxt + 1] - b[x] <= t) {
				ckmax(mr, nxt), t -= b[nxt + 1] - b[x], v += c[nxt] - c[mr], x = nxt + 1, dir = 0;
			} else { ckmax(mr, jump1(x, t)); break; }
		} else {
			int nxt = run2(ml, v);
			
			if(nxt == 1) {
				if(b[x] - b[nxt] <= t) ml = 1;
				else ckmin(ml, jump2(x, t));
				break;
			}
			
			if(b[x] - b[nxt - 1] <= t) {
				ckmin(ml, nxt), t -= b[x] - b[nxt - 1], v += d[nxt] - d[ml], x = nxt - 1, dir = 1;
			} else { ckmin(ml, jump2(x, t)); break; }
		}
		
		if(ll == ml && lr == mr && cnt > 3) break;
		else if(ll == ml && lr == mr) cnt++;
		else ll = ml, lr = mr, cnt = 0;
	}
	return ov + c[mr] - c[ml - 1];
}


void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> b[i];
	
	d[n + 1] = 0;
	for(int i = 1; i <= n; i++) c[i] = c[i - 1] + a[i];
	for(int i = n; i >= 1; i--) d[i] = d[i + 1] + a[i];
	
	for(int i = 1; i <= n; i++) s1[i] = a[i] - c[i - 1];
	for(int i = 1; i <= n; i++) s2[i] = a[i] - d[i + 1];
	
	st1.build(n, s1), st2.build(n, s2);
	
	while(q --> 0) {
		int v, y, r; cin >> v >> y >> r;
		int x = lower_bound(b + 1, b + n + 1, y) - b;
		if(x == n + 1) cout << v << ' ';
		else cout << query(x, v, r - (b[x] - y)) << ' ';
	}
	cout << '\n';
}

/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
signed main() {
	cin.tie(0), cout.tie(0) -> sync_with_stdio(0);
	
//#ifdef LOCAL
	freopen("samples/input.txt", "r", stdin);
	freopen("samples/brave6.in", "r", stdin);
	freopen("samples/output.txt", "w", stdout);
//#endif
	
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T --> 0) solve();
	return 0;
}