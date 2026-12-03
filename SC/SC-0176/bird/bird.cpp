#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1000050, MOD = 1e9 + 7;

int qpow(int a, int b){
	int t = 1;
	for(; b; b >>= 1){
		if(b & 1) t = (ll)t * a % MOD;
		a = (ll)a * a % MOD;
	}
	return t;
}

int c, t, n, p, ans;
int a[N], vis[N];
vector<int> e;

void dfs(vector<int> now){
	int hs = 0;
	for(int i : now)
		hs = hs * 10 + i;
	if(vis[hs]) return;
	vis[hs] = 1;
	int sum = 0;
	for(int i : now)
		sum += i;
	ans = (ans + qpow(p, sum)) % MOD;
	for(int i = 1; i <= n; i ++){
		for(int j = i; j <= n; j ++){
			for(int k = i; k <= j; k ++){
				vector<int> f = now;
				for(int l = i; l <= j; l ++)
					f[l - 1] = k;
				dfs(f);
			}
		}
	}
}

void solve(){
	memset(vis, 0, sizeof vis);
	ans = 0;
	cin >> n >> p;
	e.clear();
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		e.push_back(a[i]);
	}
	dfs(e);
	cout << ans << "\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t --) solve();
	return 0;
}
