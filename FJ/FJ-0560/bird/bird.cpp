#include <bits/stdc++.h>
using namespace std; //4
#define int long long
const int MOD = 1e9 + 7;
vector<pair<int,int>> pp;
vector<int> v;
vector<pair<int,pair<int,int>>> vs;
int c,t,n,p,C,a[5005],ans; bool vis[5005],vis2[5005];
vector<int> b(5005);
map<vector<int>,int> mp;
int fastpow(int a,int b) {
	int ans = 1;
	while(b) {
		if(b&1) ans = ans * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}return ans;
}
void modify(int idx,int L,int R) {
	for(int i = L;i <= R;i++) {
		b[i] = idx;
	}
}
void dfs(int dep) {
	if(dep == C + 1) {
		for(int i = 1;i <= n;i++) b[i] = a[i];
		for(int i = 0;i < vs.size();i++) {
			modify(vs[i].first,vs[i].second.first,vs[i].second.second);
		}int S = 0;
		for(int i = 1;i <= n;i++) {
			S += b[i];
		}mp[b] = S;
	}
	for(int i = 1;i <= n;i++) {
		if(vis[i]) continue;
		vis[i] = 1;
		for(int j = 0;j < pp.size();j++) {
			if(vis2[j] || i > pp[j].second || i < pp[j].first) continue;
			vis2[j] = 1;
			vs.push_back({i,pp[j]});
			dfs(dep+1);
			vs.pop_back();
			vis2[j] = 0;
		}vis[i]=0;
	} 
}
signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> p; ans = 0; mp.clear();
		for(int i = 1;i <= n;i++) cin >> a[i];
		pp.clear(); 
		for(int i = 1;i <= n;i++) for(int j = 1;j <= n;j++) pp.push_back({i,j});
		for(C=0;C<=n;C++)dfs(1);
		for(pair<vector<int>,int> vvv : mp) {
			ans = ans + (fastpow(p,vvv.second))%MOD;
		}cout<<ans<<'\n';
	}
	return 0;
} 
