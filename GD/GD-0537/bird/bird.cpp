#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5003;
const int MOD = 1e9 + 7;
int c, t, n, p, ans;
int a[N];
int cp[10];
int vis[10];
int qpow(int k, int exp){
	int res = 1;
	for(; exp;k = k * k % MOD, exp /= 2){
		if(exp & 1){
			res = res * k % MOD;
		}
	}
	return res;
}
bool allzero(){
	for(int i = 1;i <= n;i++){
		if(a[i] != 0) return 0;
	}
	return 1;
}
bool check(){
	for(int i = 1;i <= n;i++) vis[i] = 0;
	for(int i = 1;i <= n;i++){
		int lp = n + 1, rp = 0;
		for(int j = 1;j <= n;j++){
			if(cp[j] == i){
				lp = min(lp, j), rp = max(rp, j);
				vis[i] = 1;
			}
		}
		if(vis[i]){
			for(int j = lp + 1;j < rp;j++){
				if(cp[j] == 0) return 0;
			}
		}
	}
	for(int i = 1;i <= n;i++){
		for(int j = i + 1;j <= n;j++){
			if(!vis[i] || !vis[j]) continue;
			int flag = 0;
			for(int k = i;k <= j;k++){
				if(cp[k] == j) flag = 1;
				if(flag == 1 && cp[k] == i) {
					return 0;
				}
			}
		}
		if(vis[i] && cp[i] == 0) return 0;
	}
	return 1;
}
void dfs(int pos){
	if(pos > n){
		if(!check()) return;
		int sum = 0;
		//for(int i = 1;i <= n;i++) cout << cp[i] << ' ';
		//cout << endl; 
		for(int i = 1;i <= n;i++) sum += cp[i];
		ans += qpow(p, sum);
		ans %= MOD;
		return;
	}
	int st = 0;
	for(int i = 0;i <= n;i++){
		if(i == 0 && a[pos] > 0) continue;
		cp[pos] = i;
		dfs(pos + 1);
	}
}
void solve(){
	cin >> n >> p;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	if(n <= 6){
		ans = 0;
		for(int i = 1;i <= n;i++){
			dfs(i);
		}
		cout << ans << endl;
		return;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
