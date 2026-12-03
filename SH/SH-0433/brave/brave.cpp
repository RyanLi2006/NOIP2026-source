// NOIP RP++
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pli = pair<ll, int>;
const int INF = 0x3f3f3f3f, N = 5e5;
const ll INFLL = 0x3f3f3f3f3f3f3f3f;
int C, T, n, Q, a[N + 5], x[N + 5];
ll sm[N + 5];

template<typename T>
inline void chmax(T& a, const T b){ a = max(a, b); }
template<typename T>
inline void chmin(T& a, const T b){ a = min(a, b); }

namespace BF{
	inline void solve(){
		int y, L, R;
		ll b, r;
		bool t;
		while(Q --){
			cin >> b >> y >> r;
			L = lower_bound(x + 1, x + n + 1, y) - x;
			R = L - 1;
			t = 1;
//			cout << "proc " << b << ' ' << y << ' ' << r << endl;
			while(L > 0 && R <= n && r > 0 && (a[L - 1] <= b || a[R + 1] <= b)){
//				cout << L << ' ' << R << ' ' << b << ' ' << y << ' ' << r << endl;
				if(t){
					if(b >= a[R + 1]){
						++ R;
						if(R > n) break;
//						cout << r << ' ' << x[R] - y << endl;
						if(r >= x[R] - y){
							r -= x[R] - y;
							b += a[R];
							y = x[R];
						}
						else break;
					}
					else{
						t = 0;
//						cout << r << ' ' << (x[R + 1] << 1) - x[L] - y << endl;
						if(r >= (x[R + 1] << 1) - x[L] - y){
							r -= (x[R + 1] << 1) - x[L] - y;
							y = x[L];
						}
						else break;
					}
				}
				else{
					if(b >= a[L - 1]){
						-- L;
						if(L <= 0) break;
						if(r >= y - x[L]){
							r -= y - x[L];
							b += a[L];
							y = x[L];
						}
						else break;
					}
					else{
						t = 1;
						if(r >= x[R] + y - (x[L - 1] << 1)){
							r -= x[R] + y - (x[L - 1] << 1);
							y = x[R];
						}
						else break;
					}
				}
			}
//			cout << "ans ";
			cout << b;
			if(Q) cout << ' ';
		}
	}
}

//namespace SolveB{
//	const int N = 5e4, W = 30, L = 20;
//	int to[W + 5][N + 5][2], fa[W + 5][N + 5][2][L + 5];
//	ll dep[W + 5][N + 5][2];
//	vector<pli> st;
//	
//	inline void init(){
//		for(int i = 1; i <= W; ++ i) for(int j = 1; j <= n; ++ j){
//			memset(to[i][j], 0, sizeof(to[i][j]));
//			memset(fa[i][j], 0, sizeof(fa[i][j]));
//			memset(dep[i][j], 0, sizeof(dep[i][j]));
//		}
//	}
//	
//	struct E{
//		int n, w;
//		bool t;
//		
//		E(int _n, int _w, int _t) : n(_n), w(_w), t(_t) {}
//	};
//	vector<E> g[N + 5][2];
//	
//	void dfs(int b, int u, bool t){
//		for(const auto& e : g[u]){
//			dep[b][e.n][e.t] = dep[b][u][t] + e.w;
//			dfs(b, e.n, e.t);
//		}
//	}
//	
//	inline void solve(){
//		init();
//		x[n + 1] = INFLL;
//		a[n + 1] = 0;
//		for(int b = 1; b <= W; ++ b){
//			for(int i = 1; i <= n; ++ i) for(int j = 0; j < 2; ++ j) g[i][j].clear();
//			st.clear();
//			st.emplace_back(INFLL, 0);
//			for(int i = 1; i <= n; ++ i){
//				to[b][i][1] = prev(lower_bound(st.begin(), st.end(), make_pair(b + sm[i - 1], INF), greater<pli>()))->second;
//				const ll x = a[i] + sm[i];
//				while(!st.empty() && st.back().first <= x) st.pop_back();
//				st.emplace_back(x, i);
//			}
//			st.clear();
//			st.emplace_back(-INFLL, n + 1);
//			for(int i = n; ~i; -- i){
//				to[b][i][0] = prev(lower_bound(st.begin(), st.end(), make_pair(b - sm[i], 0), greater<pli>()))->second;
//				if(i > 0){
//					const ll x = a[i] - sm[i - 1];
//					while(!st.empty() && st.back().first <= x) st.pop_back();
//					st.emplace_back(x, i);
//				}
//			}
//			for(int i = 1; i <= n; ++ i) for(int j = 0; j < 2; ++ j){
//				if(to[b][to[b][i][j]][j ^ 1] != i){
//					fa[b][i][j][0] = to[b][to[b][i][j]][j ^ 1];
//					g[fa[b][i][j][0]].emplace_back(n, abs(x[i] - x[fa[b][i][j][0]]), j);
//					for(int k = 1; k <= L; ++ k) fa[b][i][j][k - 1] = fa[b][fa[b][i][j][k - 1]][j ^ (j == 1)][k - 1];
//				}
//			}
//			for(int i = 1; i <= n; ++ i) for(int j = 0; j < 2; ++ j) if(!fa[b][i][j][0]) dfs(b, i, j);
//			dep[b][0][0] = dep[b][0][1] = dep[b][n + 1][0] = dep[b][n + 1][1] = -INFLL;
//		}
//		int b, y;
//		ll r;
//		while(Q --){
//			cin >> b >> y >> r;
//			const int nx = upper_bound(x + 1, x + n + 1, y) - x;
//			const int lr = to[b][nx - 1][0];
//			if(x[lr] - y > r){
//				const int rr = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
//				cout << b + sm[rr] - sm[lr - 1];
//			}
//			if(Q) cout << ' ';
//		}
//	}
//}

namespace SolveC{
	ll ds[N + 5];
	
	inline void solve(){
		for(int i = 1; i <= n; ++ i) ds[i] = max(ds[i - 1], a[i] - sm[i - 1]);
		int b, y;
		ll r;
		while(Q --){
			cin >> b >> y >> r;
			cout << b + sm[min(upper_bound(x + 1, x + n + 1, y + r) - x - 1, upper_bound(ds + 1, ds + n + 1, b) - ds - 1)];
			if(Q) cout << ' ';
		}
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> T;
	while(T --){
//		cout << "T " << T << endl;
		cin >> n >> Q;
//		cout << n << ' ' << Q << endl;
		for(int i = 1; i <= n; ++ i){
			cin >> a[i];
			sm[i] = sm[i - 1] + a[i];
		}
		a[n + 1] = 0;
		for(int i = 1; i <= n; ++ i) cin >> x[i];
//		cout << "a ";
//		for(int i = 1; i <= n; ++ i) cout << a[i] << ' ';
//		cout << endl << "x ";
//		for(int i = 1; i <= n; ++ i) cout << x[i] << ' ';
//		cout << endl;
		if(15 <= C && C <= 17) SolveC::solve();
		else BF::solve();
		cout << '\n';
	}
}

// It's over now.
