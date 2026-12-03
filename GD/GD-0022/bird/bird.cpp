#include<bits/stdc++.h>
using namespace std;
const int N = 5007, mod = 1e9+7;
int c, T;
int n, p;
int a[N], b[N];
int ans;
void add(int&x, int y){
	if((x += y) >= mod) x -= mod;
}
int qpow(int a, int x){
	int r = 1;
	while(x){
		if(x&1) r = 1ll*a*r%mod;
		a = 1ll*a*a%mod;
		x >>= 1;
	}
	return r;
}
map<int, bool> mp;
bool check(int x){
	if(b[x] == -1){
		for(int i = 1; i < x; i++) if(b[i] >= x) return false;
		return true;
	}
	int l = b[x];
	for(int i = x-1; i >= 1; i--){
		if(i < l) break;
		if(b[i] == -1) return false;
		l = min(l, b[i]);
		if(b[i] >= x) return false;
	}
	return true;
}
void dfs(int x){
	if(x == n+1){
		int pro = 1, hax = 0;
		for(int i = 1; i <= n; i++){
			int t = b[i];
			if(t == -1) t = a[i];
			pro = 1ll*pro*qpow(p, t)%mod;
			hax = (1ll*hax*N+t)%mod;
		}
		if(!mp[hax]) add(ans, pro), mp[hax] = true;
		return ;
	}
	b[x] = -1;
	if(check(x)) dfs(x+1);
	for(int y = x; y >= 1; y--){
		b[x] = y;
		if(check(x)) dfs(x+1);
		else break;
	}
	for(int y = x+1; y <= n; y++){
		b[x] = y;
		if(check(x)) dfs(x+1);
		else break;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		mp.clear(); 
		ans = 0; dfs(1);
		cout << ans << '\n';
	}
	return 0;
} 
