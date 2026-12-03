#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int C, t, n, p, a[505], b[20][12], c[505], ans;
int qpow(int d, int z){
	if (z == 0) return 1;
	int ret = qpow(d, z / 2);
	if (z % 2 == 0) return ret * ret % mod;
	return ret * ret % mod * d % mod;
}
set<int>s;
int cnt = 0;
void dfs(int dep){
	if (dep == 7){
		return;
	}
	int hsh = 0, sum = 0;
	for (int i = 1; i <= n; i++){
		hsh += a[i] * qpow(n + 1, i);
		sum += a[i];
	}
	if (s.find(hsh) == s.end()){
		s.insert(hsh);
		ans += qpow(p, sum);
		ans %= mod;
	}
	for (int j = 1; j <= n; j++){
		b[dep][j] = a[j];
	}
	for (int j = 1; j <= c[dep]; j++){
		for (int k = j; k <= c[dep]; k++){
			a[k] = c[dep];
		}
		for (int k = c[dep]; k <= n; k++){
			a[k] = c[dep];
			dfs(dep + 1);
		}
		for (int k = 1; k <= n; k++){
			a[k] = b[dep][k];
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> t;
	while (t--){
		s.clear();
		cin >> n >> p;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			c[i] = i;
		}
		ans = 0;
		do{
			dfs(1);
		}while (next_permutation(c + 1, c + n + 1));
		cout << ans << endl;
	}
	return 0;
}
