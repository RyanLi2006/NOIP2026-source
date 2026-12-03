#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int c, T;
int a[N], d[N], ans;
int n, p;
int xpow(int a, int b){
	if(b == 1)return a;
	int r = xpow(a, b >> 1);
	return (b & 1) ? (r * r % mod * a % mod) : (r * r % mod);
}
void dfs(int x){
	
	for(int i = x - 1; i >= 0; i--){
		if(d[i] >= x || d[i] == 0)break;
		d[x] = i;
		if(x == n){
			int k = 0;
			for(int j = 1; j <= n; j++){
				k += d[j];
			}
			ans = (ans + xpow(p, k)) % mod;
		}
		else dfs(x + 1);
		d[x] = -1;
	}
	d[x] = x;
	if(x == n){
		int k = 0;
		for(int i = 1; i <= n; i++){
			k += d[i];
		}
		ans = (ans + xpow(p, k)) % mod;
	}
	else dfs(x + 1);
	d[x] = -1;
}
void solve(){
	ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		d[i] = -1;
	}
	dfs(1);
	cout << ans << "\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while(T--){
		solve();
	}

}


