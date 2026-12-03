#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define allc(v) (v).begin(), (v).end() 
#define SZ(v) int((v).size())
#define PII pair<int, int>
#define popc(x) __builtin_popcount((x))
#define PB push_back
#define FI first
#define SE second
#define MP make_pair
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
bool Mbe;
template<typename A, typename B>
void chkmax(A &a, B b) { a = (a > b) ? a : b; }
template<typename A, typename B>
void chkmin(A &a, B b) { a = (a < b) ? a : b; }
namespace lyl {
	const int N = 5e5 + 5;
	const ll inf = 1e18;
	int n, q, nxtl[N], nxtr[N];
	ll a[N], x[N], pre[N];
	// (need, get)
//	vector<pair<int, ll>> v[2][N]; 
	void solve(int cid) {
		cin >> n >> q;
		FOR (i, 1, n) cin >> a[i], pre[i] = pre[i - 1] + a[i];
		FOR (i, 1, n) cin >> x[i]; x[0] = -inf, x[n + 1] = inf;
		FOR (i, 0, n + 1) nxtl[i] = nxtr[i] = 0;
		FOR (i, 1, n) {
			nxtl[i] = i - 1;
			while (nxtl[i] && pre[i] - pre[nxtl[i]] >= a[nxtl[i]]) nxtl[i] = nxtl[nxtl[i]];
//			v[0][i].PB(MP(i, a[i]));
//			int j = 0;
//			while (j < SZ(v[0][i - 1])) {
//				while (j < SZ(v[0][i - 1]) && a[v[0][i - 1][j].FI] <= v[0][i].back().SE) 
//					v[0][i].back().SE += v[0][i - 1][j++].SE;
//				if (j == SZ(v[0][i - 1])) break;
//				v[0][i].PB(v[0][i - 1][j++]);
//			}
		}
		ROF (i, n, 1) {
			nxtr[i] = i + 1;
			while (nxtr[i] <= n && pre[nxtr[i] - 1] - pre[i - 1] >= a[nxtr[i]]) nxtr[i] = nxtr[nxtr[i]];
//			v[1][i].PB(MP(i, a[i]));
//			int j = 0;
//			while (j < SZ(v[1][i + 1])) {
//				while (j < SZ(v[1][i + 1]) && a[v[1][i + 1][j].FI] <= v[1][i].back().SE) 
//					v[1][i].back().SE += v[1][i + 1][j++].SE;
//				if (j == SZ(v[1][i + 1])) break;
//				v[1][i].PB(v[1][i + 1][j++]);
//			}
		}
		FOR (id, 1, q) {
			ll b, y, r; cin >> b >> y >> r;
			int p = lower_bound(x + 1, x + n + 1, y) - x;
			if (p > n || x[p] - y > r) {
				cout << b << ' ';
				continue;
			}
			r -= x[p] - y, y = x[p];
			int L = p - 1, R = p; bool flag = 0; 
			while (1) {
				if (b + pre[R - 1] - pre[L] < a[L] && b + pre[R - 1] - pre[L] < a[R]) break;
				if (!flag) {
					int pos = R;
					while (pos <= n && a[pos] <= pre[pos - 1] - pre[L] + b) 
						pos = nxtr[pos];
					if (x[pos] - y > r) {
						chkmax(R, upper_bound(x + 1, x + n + 1, y + r) - x);
						break;
					}
					r -= x[pos] - y, y = x[pos];
					R = pos;
				} else {
					int pos = L;
					while (pos && a[pos] <= pre[R - 1] - pre[pos] + b) 
						pos = nxtl[pos];
					if (y - x[pos] > r) {
						chkmin(L, lower_bound(x + 1, x + n + 1, y - r) - x - 1);
						break;
					}
					r -= y - x[pos], y = x[pos];
					L = pos;
				}
				flag ^= 1;
			}
			cout << pre[R - 1] - pre[L] + b << ' ';
		}
		cout << '\n';
	} 
}
bool Meb;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cid, T; cin >> cid >> T;
	FOR (_, 1, T) lyl::solve(_);
//	cerr << "Space: " << fabs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
//	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
