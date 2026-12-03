#include <bits/stdc++.h>
//#define debug(...) fprintf(stderr, __VA_ARGS__)
#define debug(...) (void(0))

using namespace std; 

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

constexpr int MaxN = 5e5 + 10;

int n, q;
ll a[MaxN], x[MaxN], S[MaxN];
bool vis[MaxN];

ll stL[20][MaxN], stR[20][MaxN];

void solve(bool out) {
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	x[n + 1] = 1e18, x[0] = -1e18;
	a[0] = a[n + 1] = 1e18;
	S[0] = a[0];
	for (int i = 1; i <= n + 1; i++)
		S[i] = S[i - 1] + a[i];
	
	//right min
//	debug("stR[] = ");
	for (int i = 1; i <= n; i++) {
		stR[0][i] = S[i] - a[i + 1];
//		debug("%lld ", stR[0][i]);
	}
//	debug("\n");
	for (int k = 1; k < 20; k++)
		for (int i = 1; i + (1 << k) - 1 <= n; i++)
			stR[k][i] = min(stR[k - 1][i], stR[k - 1][i + (1 << (k - 1))]);
	//left max
//	debug("stL[] = ");
	for (int i = 1; i <= n; i++) {
		stL[0][i] = a[i] + S[i];
//		debug("%lld ", stL[0][i]);
	}
//	debug("\n");
	for (int k = 1; k < 20; k++)
		for (int i = 1; i + (1 << k) - 1 <= n; i++)
			stL[k][i] = max(stL[k - 1][i], stL[k - 1][i + (1 << (k - 1))]);
			
	auto query_L = [&](int l, int r) {
		if (l > r) return (ll)(-1e18);
		int k = __lg(r - l + 1);
		return max(stL[k][l], stL[k][r - (1 << k) + 1]);
	};
	auto query_R = [&](int l, int r) {
		if (l > r) return (ll)(1e18);
		int k = __lg(r - l + 1);
		return min(stR[k][l], stR[k][r - (1 << k) + 1]);
	};
	
//	if (out) {
//		debug("%d %d\n", n, q);
//		for (int i = 1; i <= n; i++)
//			debug("%lld ", a[i]);
//		debug("\n");
//		for (int i = 1; i <= n; i++)
//			debug("%lld ", x[i]);
//		debug("\n");
//	}
		
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
//		if (out) debug("%lld %lld %lld\n", b, y, r);
		int p = lower_bound(x + 1, x + n + 1, y) - x;
		r -= x[p] - y;
				
		int L = p, R = p;
		
		int cnt = 0; // <= 2 log V
		int to = 1;
		bool lim = false;
		while (r >= 0) {
//			debug("p = %d, to = %d, L = %d, R = %d, r = %lld, b = %lld\n", p, to, L, R, r, b);
			if (b >= a[p]) {
				lim = false;
				
				if (to == 1) {
					int ql = p, qr = n, res = p - 1;
					ll bas = S[p - 1] - b;
//					debug(" bas = %lld\n", bas);
					//S[r] - a[r + 1] -> stR[0][r] >= bas
					while (ql <= qr) {
						const int mid = (ql + qr) >> 1;
//						debug(" [%d, %d] -> %lld %lld\n", p, mid, query_R(p, mid), x[mid + 1] - x[p]);
						if (query_R(p, mid) >= bas && x[mid + 1] - x[p] <= r) {
							ql = mid + 1;
							res = mid;
						} else {
							qr = mid - 1;
						}
					}
//					debug(" to right reach %d\n", res + 1);
					int np = res + 1;
					b += S[np] - S[p - 1];
					r -= x[np] - x[p];
					L = min(L, p - 1);
					R = max(R, np + 1);
					p = np;
				} else {
//					debug(" now b = %lld\n", b);
					int ql = 1, qr = p, res = p;
					ll bas = S[p] + b;
					//S[p] + b >= a[l - 1] + S[l - 1] = stL[0][l - 1]
//					debug(" bas = %lld\n", bas);
					while (ql <= qr) {
						const int mid = (ql + qr) >> 1;
//						debug(" [%d, %d] -> %lld %lld\n", mid, p, query_L(mid, p), x[p] - x[mid]);
						if (query_L(mid, p) <= bas && x[p] - x[mid] <= r) {
							qr = mid - 1;
							res = mid;
						} else {
							ql = mid + 1;
						}
					} 
					int np = res - 1;
//					debug(" left -> p = %d, np = %d\n", p, np);
//					debug(" b = %lld, detB = %lld\n", b, S[p] - S[res - 1]);
//					debug(" nowr = %lld, detR = %lld\n", r, x[p] - x[res]);
					b += S[p] - S[res - 1];
					r -= x[p] - x[res];
					L = min(L, res - 1);
					R = max(R, p + 1);
					p = res;
				}
				
//				debug(" can reach %d, b = %lld\n", p, b);
				r -= abs(x[p + to] - x[p]);
				if (p == 1 || p == n) break;
//				L = min(L, p - 1), R = max(R, p + 1);
				p += to;
//				debug(" R = %lld\n", r);
			} else {
				++ cnt;
				to *= -1;
				if (lim) break;
				lim = true;
				int np = p;
				if (p == L && p == R) np = p + to;
				else if (p == L) np = R;
				else if (p == R) np = L;
				
//				debug(" - turn %d -> %d\n", p, np);
				r -= abs(x[np] - x[p]);
				p = np;
			}
		}
		
//		debug(" cnt = %d\n", cnt);
		cout << b << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int cid, T;
	cin >> cid >> T;
	for (int i = 1; i <= T; i++)
		solve(false);
}

/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

ans : 6 7 7 8 8 6
*/

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000
*/ 

/*
白鸟白鸟不要回头望
你要替我飞到那地方
一去那地方
那是你我共同故乡 
*/
