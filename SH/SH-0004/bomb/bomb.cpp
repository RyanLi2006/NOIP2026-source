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
	const int N = 15;
	int f[1 << N][N][N], n, q, g[1 << N], a[N], b[N], res[1 << N], ta[N], tb[N], val[N][N];
	bool flag[N];
	vector<int> G[N];
	void solve(int cid) {
		cin >> n >> q;
		FOR (i, 1, n) G[i].clear();
		FOR (i, 1, n) cin >> a[i] >> b[i];
		
		FOR (i, 1, n - 1) {
			int u, v; cin >> u >> v;
			G[u].PB(v), G[v].PB(u);
		}
		FOR (ptn, 1, (1 << n) - 1) {
			FOR (j, 0, n - 1) flag[j + 1] = ptn >> j & 1;
			vector<int> vec;
			for (int k = i; k; k = (k - 1) & i) vec.PB(k);
			reverse(allc(vec));
			FOR (j, 1, n) {
				for (int v: G[j]) {
					vector<int> t;
					for (int w: G[j]) {
						if (w == v || flag[w]) continue; 
						t.PB()
					}
				}
			}
			for (int i: vec) {
				FOR (j, 1, n) {
					if (!flag[j]) continue;
					int cnt = 0;
					for (int k: G[j]) {
						
					}
				}
			}
		}
		
		FOR (i, 0, n - 1) f[1 << i][i][0] = 0;
		FOR (i, 0, (1 << n) - 1) {
			
		}
	} 
}
bool Meb;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cid, T; cin >> cid >> T;
	FOR (_, 1, T) lyl::solve(cid);
//	cerr << "Space: " << fabs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
//	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
// 43033
