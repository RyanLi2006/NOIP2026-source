#include<bits/stdc++.h>
bool Mst;
#define ll long long
using namespace std;
const int N = 5010;
const int M = 1e9 + 7; 
int c, T, n, p;
int a[N];
int mul(int x, int y){
	return 1ll * x * y % M;
}
int power(int x, int k){
	int res = 1;
	while(k){
		if(k & 1) res = mul(res, x);
		x = mul(x, x);
		k >>= 1;
	}
	return res;
}
//1~2
const int N2 = 10;
int p2[N2]; ll ans;
int p_[N2];
bool vis[N2];
bool check(){
	/*
	int pre = 0;
	for(int i = 1; i <= n; ++i){
		if(p2[i] == a[i]) continue;
		if(p2[i] >= p2[i - 1] && p2[i] > pre) continue;
		if(p2[i] != a[i]) return 0;
		pre = i;
	}
	return 1;
	*/
	for(int i = 1; i <= n; ++i) p2[i] = p_[i];
	for(int i = 1; i <= n; ++i) vis[i] = 0;
	for(int i = 1; i <= n; ++i){
		if(p2[i] != i) continue;
		int x = -1;
		for(int j = i; j >= 1; --j){
			if(p2[j] != i){
				x = j; break;
			}
		}
		if(x == -1 || p2[x] == 0){
			for(int j = i; j <= n; ++j){
				if(p2[j] != i){
					x = j; break;
				}
			}
		}
		if(x == -1 || p2[x] == 0) break;
		int j = x;
		for(j = x; j <= n && p2[j] == i; ++j) {
			p2[j] = p2[x], vis[j] = 1;
		}
		for(; j <= n && p2[j] == p2[x]; ++j) vis[j] = 1;
	}
	for(int i = 1; i <= n; ++i){
		if(vis[i]) continue;
		if(p2[i] != a[i]) return 0;
	}
	return 1;
}
void dfs(int x){
	if(x == n){
		if(check()){
//			for(int i = 1; i <= n; ++i) cerr << p_[i] << ' '; cerr << '\n';
			int sum = 0;
			for(int i = 1; i <= n; ++i) sum += p_[i];
			ans += power(p, sum); ans %= M;
		}
		return ;
	}
	++x;
	for(int i = 0; i <= n; ++i){
		p_[x] = i;
		dfs(x);
	}
	return ;
}

bool Med;
int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cerr << "Memory is " << abs(&Med - &Mst) / 1024.0 / 1024 << "MB.\n";
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		
		if(1 <= c && c <= 2){
			dfs(0);
			cout << ans << '\n';
//			cerr << '\n';
			continue;
		}
	}
	
	return 0;
} 
