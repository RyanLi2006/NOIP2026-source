#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 2e5 + 5;
const int mod = 1e9 + 7;
int c, n, p, a[maxn], st[maxn], ans = 0;
int qp(int x, int k){
	int base = x, res = 1;
	while(k){
		if(k & 1){
			res = (res * base % mod) % mod;
		}
		base = (base * base) % mod;
		k >>= 1;
	}
	return res % mod;
}
void dfs(int p, int sum){
	if(p == n + 1){
//		vector<bool>vis(n + 1, 0);
		for(int i = 1; i <= n; i++){
			bool f = 0;
			if(st[i] == 0){
				if(a[i] != 0) return;
				for(int j = 1; j <= n; j++) if(st[j] == i) return;
			}
			if(st[i] == i) continue;
			if(st[i] > i && a[i] != st[i]){
				for(int j = i + 1; j < st[i]; j++){
					if(st[j] == i && a[j] != i || st[j] == 0) return;
				}
			}else if(st[i] < i && a[i] != st[i]){
				for(int j = i - 1; j > st[i]; j--){
					if(st[j] == i && a[j] != i || st[j] == 0) return;
				}
			}
			if(a[i] == st[i]){
				for(int j = 1; j <= n; j++){
					if(st[i] <= j && j <= i) continue;
					if(st[j] == i) return;
				}
			}
		}
//		for(int i = 1; i <= n; i++) cout << st[i] << ' ';
//		cout << endl;
		ans = (ans + qp(p, sum) % mod) % mod;
		return;
	} 
	for(int i = 0; i <= n; i++){
		st[p] = i;
		dfs(p + 1, sum + i);
	}
}
void solve(){
	cin >> n >> p; ans = 0;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) st[i] = 0;
	dfs(1, 0); cout << ans % mod << endl;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cfalse;
	int T; cin >> c >> T;
	while(T--) solve();
	return 0;
} 
