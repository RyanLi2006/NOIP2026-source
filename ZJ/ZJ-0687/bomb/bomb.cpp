#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5;
struct A{
	int u, s, w, r;
	bool operator<(const A &p)const{
		if(u != p.u)	return u < p.u;
		if(s != p.s)	return s < p.s;
		if(w != p.w)	return w < p.w;
		return r < p.r;
	}
};
map<A, int> mp;
int n, q, ans, dp[(1 << 12) + 5], a[N], b[N], wl[(1 << 12) + 5][13], tj[N];
vector<int> e[N];
int query(int s){
	s ^= ((1 << n) - 1);
	for(int i = 1; i <= n; i++)	wl[s][i] = 0;
	dp[s] = 0;
	for(int ns = s - 1; ns >= 0; ns--){
		if((ns | s) != s)	continue;
		dp[ns] = 2e18;
		for(int i = 1; i <= n; i++){
			if((ns & (1 << (i - 1))) || !(s & (1 << (i - 1))))	continue;
			int nowcnt = 0;
			for(auto j : e[i]){
				if(ns & (1 << (j - 1)))	nowcnt++;
			}
			if(nowcnt >= 2)	continue;
			vector<int> v;
			for(auto j : e[i]){
				if(ns & (1 << (j - 1)))	continue;
				v.emplace_back(wl[ns | (1 << (i - 1))][j]);
			}
			sort(v.begin(), v.end(), greater<int>());
			int ss = 0;
			if(v.size() == 1)	ss = v[0];
			if(v.size() >= 2)	ss = v[0] + v[1];
			int nowans = max(dp[ns | (1 << (i - 1))], min(b[i], a[i] + ss));
			// cout << '\n' << ns << ' ' << nowans << '\n';
			if(nowans < dp[ns]){
				dp[ns] = nowans;
				for(int j = 1; j <= n; j++){
					wl[ns][j] = wl[ns | (1 << (i - 1))][j];
				}
				wl[ns][i] = min(b[i], a[i] + ss);
			}
		}
	}
	// cerr << s << ' ';
	// for(int i = s - 1; i >= 0; i--)	cerr << dp[i] << ' ';
	// cerr << '\n';
	return dp[0];
}
int dfs(int u, int s, int w, int r){
	int res;
	if(tj[s] != -1)	res = tj[s];
	else	res = tj[s] = query(s);
	if(mp.count(A{u, s, w, r}))	return mp[A{u, s, w, r}];
	if(w){
		for(auto v : e[u]){
			res = min(res, dfs(v, s | (1 << (v - 1)), w - 1, r));
		}
	}
	if(r){
		for(int i = 1; i <= n; i++){
			if(s & (1 << (i - 1)))	res = min(res, dfs(i, s, w, r - 1));
		}
	}
	return mp[A{u, s, w, r}] = res;
}
void solve(){
	cin >> n >> q;
	memset(dp, 0, sizeof(dp));
	memset(wl, 0, sizeof(wl));
	mp.clear();
	for(int i = 0; i < (1 << n); i++)	tj[i] = -1;
	for(int i = 1; i <= n; i++)	cin >> a[i] >> b[i], e[i].clear();
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		e[u].emplace_back(v);
		e[v].emplace_back(u);
	}
	while(q--){
		ans = 2e18;
		int w, r;
		cin >> w >> r;
		w = min(w, n * 2);
		r = min(r, n * 2);
		for(int i = 1; i <= n; i++){
			ans = min(ans, dfs(i, (1 << (i - 1)), w, r));
		}
		cout << ans << ' ';
	}
	cout << '\n';
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int _, T;
	cin >> _ >> T;
	while(T--)	solve();
	return 0;
}