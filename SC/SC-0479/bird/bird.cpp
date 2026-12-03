#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 19,mod = 1e9+7;
unordered_map<int,bool> vis;
int n,a[N],cnt,p;
int cal(){
	int pw = 0;
	for(int i=1;i<=n;++i){
		pw = pw*10+a[i];
	}
	return pw;
}
int step,res,pw[N*N];
void dfs(){
	int v = cal();
	if(vis[v]) return;
	vis[v] = 1;
	int las[10],sum = 0;
	for(int i=1;i<=n;++i) sum += a[i];
	(res += pw[sum]) %= mod;
	for(int i=1;i<=n;++i) las[i] = a[i];
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			for(int i=l;i<=r;++i){
				for(int j=l;j<=r;++j) a[j] = i;
				dfs();
				for(int j=l;j<=r;++j) a[j] = las[j];
			}
		}
	}
}
void solve(){
	vis.clear();
	cin >> n >> p;
	pw[0] = 1;
	for(int i=1;i<=n*n;++i){
		pw[i] = pw[i-1]*p%mod;
	}
	res = 0;
	for(int i=1;i<=n;++i) cin >> a[i];
	dfs();
	cout << res << "\n";
}
int cid,T;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> cid >> T;
	while(T--) solve();
	return 0;
}