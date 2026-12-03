#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int mod = 1e9 + 7;
int C, T, n;
ll p, ans;
int a[5005];
ll ksm(ll x, ll y){
	ll res = 1;
	while(y){
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y /= 2;
	}
	return res;
}
map<ull, bool> vis; 
void dfs(int u){
	ull h = 0;
	ll s = 0;
	for(int i = 1; i <= n; i++){
		h = h * 131 + a[i];
		s += a[i];
	}
	if(!vis[h]){
		vis[h] = 1;
		ans = (ans + ksm(p, s)) % mod;
	}
	if(u == n * 2) return;
	for(int x = 1; x <= n; x++){
		for(int l = 1; l <= x; l++){
			for(int r = x; r <= n; r++){
				int t[5005];
				for(int i = 1; i <= n; i++) t[i] = a[i];
				for(int i = l; i <= r; i++)	a[i] = x;
				dfs(u + 1);
				for(int i = 1; i <= n; i++) a[i] = t[i];
			}
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		vis.clear();
		dfs(0);
		cout << ans << '\n';
	}
	return 0;
}

