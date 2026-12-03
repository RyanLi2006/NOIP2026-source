// SN-0093 Â·¶°Ïè 
// NOIP 2026 RP++
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF32 = INT_MAX; const ll INF64 = LLONG_MAX;
const int MAXN = 1e6 + 10;

int n, Q, LSH;
ll a[MAXN], x[MAXN];
ll ls[MAXN], rs[MAXN];

#define lc(x) ((x) << 1)
#define rc(x) (((x) << 1) | 1)
struct D {
	ll maxv, minv;
} t[MAXN << 2];
bool inR(int L, int R, int l, int r) {
	return l <= L && R <= r;
}
bool outR(int L, int R, int l, int r) {
	return L > r || R < l;
}

void pU(int u) {
	t[u].maxv = max(t[lc(u)].maxv, t[rc(u)].maxv);
	t[u].minv = min(t[lc(u)].minv, t[rc(u)].minv);
}

void build(int u, int L, int R) {
	t[u].maxv = -INF64, t[u].minv = INF64;
	if (L == R) {
		t[u].maxv = t[u].minv = a[L];
		return;
	}
	
	int M = (L + R) >> 1;
	build(lc(u), L, M);
	build(rc(u), M + 1, R);
	pU(u);
}
ll qry(int u, int L, int R, int l, int r) {
	if (inR(L, R, l, r)) return t[u].maxv;
	else if (outR(L, R, l, r)) return -INF64;
	else {
		int M = (L + R) >> 1;
		return max(qry(lc(u), L, M, l, r), qry(rc(u), M + 1, R, l, r));
	}
}

void solve(int _ca) {
	cin >> n >> Q;
	for (int i = 0; i <= n + 3; i++) {
		ls[i] = rs[i] = 0;
	}
	
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		ls[i] = ls[i - i] + a[i];
	}
	for (int i = n; i; i--) {
		rs[i] = rs[i + 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	
	while (Q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		
		int p = lower_bound(x + 1, x + n + 1, y) - x, q = p - 1;
		int cur = 0, nxt = p;
//		cout << "#1 "  << p << ' ' << q << endl;
//		continue;
		
//		int L = nxt, R = n;
//		while (L < R) {
//			int M = (L + R) >> 1;
//			
//			bool f1 = x[M] - y <= r, f2 = qry(1, 1, n, nxt, M) <= b;
//			if (f1 && f2) L = M + 1;
//			else R = M;
//		}
//		cout << "#" << L << endl;
		
		int tot = n, ltot = tot, ct = 0;
		int flg = 0;
		while (nxt <= n && nxt >= 1 && tot) {
//			cout << cur << " " << nxt << endl;
			
			if (!flg) {
				r -= llabs(x[nxt] - y);
			}
			else {
				r -= llabs(x[nxt] - x[cur]);
			}
			
			if (r < 0) break;
			
			if (b >= a[nxt]) {
				tot--;
				b += a[nxt];
				if (nxt == p) {
					cur = p;
					nxt = ++p; 
				}
				else {
					cur = q;
					nxt = --q;
				}
			}
			else {
				if (nxt == p) {
					cur = p;
					nxt = q;
				}
				else {
					cur = q;
					nxt = p;
				}
			}
			
			
			if (1 <= p && p <= n && 1 <= q && q <= n && b < a[p] && b < a[q]) {
				break;
			}
//			if (ltot == tot) {
//				if (++ct == 2) {
//					break;
//				}
//			}
//			else {
//				ct = 0;
//			}
			
			if (!flg) flg = 1;
			ltot = tot;
		}
		
		cout << b;
		if (Q) cout << ' ';
	}
	cout << '\n';
} 
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	 
	int c, _t;
	cin >> c >> _t;
	while (_t--) solve(c);
	return 0;
}
/*
0 1
3 1
1 1 100
-1 3 5
1 2 1

*/
