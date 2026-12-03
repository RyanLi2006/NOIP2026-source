#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 550;
const int mod = 1e9+7;
int c, T, n, p, a[N], f[2][N], b[N], res, l[N], r[N], idx, tot, v[N];
int pow_(int x, int k){
	int ans = 1;
	while(k){
		if(k&1) ans = ans*x%mod;
		x = x*x%mod;
		k >>= 1;
	}
	return ans;
}
void dfs(int x){
	if(x > n){
		int s = 0;
		for(int i = 1; i <= n; i++) v[i] = 0;
		for(int i = 1; i <= n; i++){
			s += b[i];
			if(b[i] == i){
				v[i] = 1;
				for(int j = i-1; j; j--){
					if(b[j] == b[i]) v[j] = 1;
					else break;
				}
			}
			if(v[i-1] == 1 && v[b[i]] == 1) v[i] = 1;
			if(b[i] == a[i]) continue;
			if(b[i] == 0 && a[i]) return ;
		}
		for(int i = n; i; i--) if(v[i+1] == 1 && v[b[i]] == 1) v[i] = 1;
		for(int i = 1; i <= n; i++){
			if(b[i] == a[i] || v[i] == 1) continue;
			return ;
		}
		res += pow_(p, s);
		res %= mod;
		return ;
	}
	for(int i = 0; i <= n; i++){
		b[x] = i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		res = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		dfs(1);
		cout << res << '\n';
	}
	return 0;
}
