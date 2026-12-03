#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7;

int fpow(int a, int b){
	int res = 1;
	for(; b; b >>= 1, a = a * a % mod)
		if(b & 1) res = res * a % mod;
	return res;
}

void solve(){
	int n, p;
	cin >> n >> p;
	
	vector<int> a(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	
	auto calc = [&](vector<int>& a) -> int {
		int sum = 0;
		for(int i = 1; i <= n; i++) sum += a[i];
		return fpow(p, sum);
	};
	
	int ans = 0;
	set<pair<vector<int>, vector<int>>> s1;
	set<vector<int>> s2;
	vector<int> vis(n + 1);
	s1.insert({a, vis});
	auto dfs = [&](auto dfs, vector<int> now, vector<int> used) -> void {
		if(!s2.count(now)){
			s2.insert(now);
			ans = (ans + calc(now)) % mod;
		}
		for(int i = 1; i <= n; i++){
			if(used[i]) continue;
			used[i] = 1;
			for(int l = 1; l <= i; l++){
				for(int r = i; r <= n; r++){
					vector<int> nxt = now;
					for(int k = l; k <= r; k++) nxt[k] = i;
					if(s1.count({nxt, used})) continue;
					s1.insert({nxt, used});
					dfs(dfs, nxt, used);
				}
			}
			used[i] = 0;
		}
	};
	
	dfs(dfs, a, vis);
	cout << ans << '\n';
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
//这个应该是紫或者黑，暴力我都不怎么会打 
