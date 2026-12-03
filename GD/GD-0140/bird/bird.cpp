#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
using namespace std;

const int mod=1e9+7, N=5e3+10;
int T=1, c, n, p;
int a[N], x[N], g[N];
int f[N][N];
ll ans;

ll qpow(ll x, int y) {
	if(y==0) return 1;
	if(y==1) return x;
	ll t=qpow(x, y/2);
	if(y%2==0) return t*t%mod;
	return t*t%mod*x%mod;
}

void dfs(int now) {
	if(now==n+1) {
		int ma=0, mi=n+1, s=0;
		for(int i=1; i<=n; i++) {
			s+=x[i];
			if(x[i]==0) continue;
			if(x[i]>i) ma=max(ma, x[i]);
			if(x[i]<i) mi=min(mi, x[i]);
		}
		for(int i=1; i<=n; i++) {
			if(i<=ma||i>=mi) return ;
		}
		if(ma>=mi) return ;
		g[s]++;
		return ;
	}
	for(int i=0; i<=n; i++) x[now]=i, dfs(now+1);
}

void solve() {
	cin>>n>>p; ans=0;
//	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=0; i<=n*n; i++) g[i]=0;
	dfs(1);
	for(int i=0; i<=n*n; i++) cout<<g[i]<<' '; cout<<"\n";
//	for(int i=1; i<=n; i++) {
//		for(int j=1; j<=n; j++) {
//			f[i][j]=f[i-1][j];
//			for(int k=0; k<=n; k++) {
//				if(k>j)
//			}
//		}
//	}
//	cout<<ans<<'\n';
}

int main() {
//	freopen("bird1.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}

