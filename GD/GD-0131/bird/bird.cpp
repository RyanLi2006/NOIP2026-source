#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1000000007;
int c, T, n, p, a[N];
long long ans;
long long po(long long x, int b){
	long long res = 1;
	while(b){
		if (b & 1){
			res = res * x % mod;
		}
		x = x * x % mod;
		b >>= 1;
	}
	return res;
}
map<int, int> vis;
void dfs(int x){
	vis[x] = 1;
	int b[N], sum = 0;
	for (int i = n; i >= 1; --i){
		b[i] = x % (n + 1);
		x /= (n + 1);
		sum += b[i]; 
	}
	ans += po(p, sum);
	for (int ct = 1; ct <= n; ++ct){
		for (int dd = 1; dd <= ct; ++dd){
			int ne = 0, cnt = 0;
			for (int i = 1; i < dd; ++i){
				ne = ne * (n + 1) + b[i];
				++cnt;
			}
			for (int i = dd; i <= ct; ++i){
				ne = ne * (n + 1) + ct;
				++cnt;
			}
			for (int i = ct + 1; i <= n; ++i){
				ne = ne * (n + 1) + b[i];
				++cnt;
			}
			if (!vis[ne]){
				dfs(ne);
			}
		}
		for (int dd = ct + 1; dd <= n; ++dd){
			int ne = 0, cnt = 0;
			for (int i = 1; i < ct; ++i){
				ne = ne * (n + 1) + b[i];
				++cnt;
			}
			for (int i = ct; i <= dd; ++i){
				ne = ne * (n + 1) + ct;
				++cnt;
			}
			for (int i = dd + 1; i <= n; ++i){
				ne = ne * (n + 1) + b[i];
				++cnt;
			}
			if (!vis[ne]){
				dfs(ne);
			}
		}
	}
	return;
}
void solve(){
	cin >> n >> p;
	int st = 0;
	for (int i = 1; i <= n; ++i){
		cin >> a[i];
		st = st * (n + 1) + a[i];
	}
	ans = 0;
	vis.clear();
	dfs(st);
	cout << ans % mod << "\n";
	return;
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		solve();
	} 
	return 0;
}
