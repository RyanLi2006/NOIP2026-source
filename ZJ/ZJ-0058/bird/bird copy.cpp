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
				FOR(to, lto, r) if(to != a[i]){
					chk(f[i][to], f[li][lto] * pw[to] % Mod * F[li + 1][i - 1]);
				}
			}
		}
		FOR(li, l, i - 1){
			chk(g[i], f[li][i] * F[li + 1][i]);
		}
	}

	F[l][r] = g[r];
	return ;
}
void go2(int l, int r){
	FOR(i, l, r){
		FOR(j, l, r) f[i][j] = 0;
		g[i] = 0;
	}
	FOR(i, l + 1, r) if(i != a[l]) f[l][i] = pw[i];
	if(l != a[l]) g[l] = pw[l];
	chk(g[r], pw[a[l]] * G[l + 1][r]);
	cout << pw[a[l]] << " " << G[l + 1][r] << "\n";
	
	FOR(i, l + 1, r){
		FOR(to, l, i) if(to != a[i]) chk(g[i], g[i - 1] * pw[to]);
		FOR(to, i + 1, r) if(to != a[i]) chk(f[i][to], g[i - 1] * pw[to]);
		chk(g[r], g[i - 1] * pw[a[i]] % Mod * G[i + 1][r]);

		FOR(li, l, i - 1){
			FOR(lto, i, n){
				FOR(to, lto, r) if(to != a[i]){
					chk(f[i][to], f[li][lto] * pw[to] % Mod * F[li + 1][i - 1]);
				}
			}
		}
		FOR(li, l, i - 1){
			chk(g[i], f[li][i] * F[li + 1][i]);
		}
	}

	G[l][r] = g[r];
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
			go2(l, l + len - 1);
			cout << l << "~" << l + len - 1 << " " << F[l][l + len - 1] << " " << G[l][l + len - 1] << "\n";
		}
	}

	cout << G[1][n] % Mod << "\n";
	return ;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
1 1 0 
1 1 1 
1 1 2 
1 1 3 
1 2 0 
1 2 1 
1 2 2 
1 2 3 
1 3 3 
2 1 0 
2 1 3 
2 2 0 
2 2 1 
2 2 2 
2 2 3 
2 3 3 
3 2 2 
3 2 3 
3 3 3 
*/