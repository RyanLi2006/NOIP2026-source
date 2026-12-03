#include <bits/stdc++.h>
#define int long long
using namespace std;

#define FOR(x, y, z) for(int (x) = (y); (x) <= (z); (x)++)
#define ROF(x, y, z) for(int (x) = (y); (x) >= (z); (x)--)
#define mp make_pair
#define pb push_back

const int Mod = 1e9 + 7;
const int N = 85;
int n, p, pw[N], f[N][N], g[N], F[N][N], G[N][N], a[N];

map<vector<int>, bool> pm;
int totot;
void dfs(vector<int> a){
	if(pm.find(a) != pm.end()) return ;
	int sum = 0; for(auto i : a) sum += i;
	int res = 1; FOR(i, 1, sum) res = res * p % Mod;
	totot = (totot + res) % Mod;
	pm[a] = 1;
	FOR(l, 1, n) FOR(x, l, n) FOR(r, x, n){
		auto b = a;
		FOR(i, l - 1, r - 1) b[i] = x;
		dfs(b);
	}
	return ;
}

void chk(int &x, int y){
	x = (x + y) % Mod;
	return ;
}

void go(int l, int r){
	FOR(i, l, r){
		FOR(j, l, r) f[i][j] = 0;
		g[i] = 0;
	}
	FOR(i, l + 1, r) f[l][i] = pw[i];
	g[l] = pw[l];
	
	FOR(i, l + 1, r){
		FOR(to, l, i) chk(g[i], g[i - 1] * pw[to]);
		FOR(to, i + 1, r) chk(f[i][to], g[i - 1] * pw[to]);

		FOR(li, l, i - 1){
			FOR(lto, i, n){
				FOR(to, lto, r) if(to != i){
					chk(f[i][to], f[li][lto] * pw[to] % Mod * F[li + 1][i - 1]);
				}
			}
		}
		FOR(li, l, i - 1){
			FOR(to, li + 1, i){
				chk(g[i], f[li][i] * F[li + 1][i - 1] % Mod * pw[to]);
			}
		}
	}

	F[l][r] = g[r];
	return ;
}

void solve(){
	FOR(i, 0, n + 1){
		a[i] = g[i] = pw[i] = 0;
		FOR(j, 0, n + 1){
			f[i][j] = F[i][j] = G[i][j] = 0;
		}
	}

	cin >> n >> p;
	FOR(i, 1, n) cin >> a[i];
	pw[0] = 1;
	FOR(i, 1, n) pw[i] = pw[i - 1] * p % Mod;

	FOR(i, 1, n + 1) F[i][i - 1] = G[i][i - 1] = 1;
	FOR(len, 1, n){
		FOR(l, 1, n - len + 1){
			go(l, l + len - 1);
		}
	}

	cout << F[1][n] % Mod << "\n";
	return ;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	if(c <= 2){
		while(t--){
			cin >> n >> p;
			vector<int> a(n);
			FOR(i, 1, n) cin >> a[i - 1];
			totot = 0;
			pm.clear();
			dfs(a);
			cout << totot % Mod << "\n";
		}
		return 0;
	}
	while(t--) solve();
	return 0;
}