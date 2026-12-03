#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define rep(i,a,b) for(int i = (a);i <= (b);i ++)
#define per(i,a,b) for(int i = (a);i >= (b);i --)
#define Fin(x) freopen(x".in","r",stdin)
#define Fout(x) freopen(x".out","w",stdout)
#define Fre(x) Fin(x),Fout(x)
const int N=80+5,mod=1e9+7,INF=1e18;
int n,p,a[N],b[N],P[N*N]={1},y[N],ans;
void dfs(int i) {
	if(i==n+1) { int sum=0;
		rep(i,1,n) if(a[i]==b[i]) y[i]=1; else y[i]=0;
		rep(_,1,n) rep(i,1,n) if(!y[i]) rep(j,min(i,b[i]),max(i,b[i])) y[j]=0;
		rep(i,1,n) rep(j,i+1,n) if(!y[i]&&!y[j]&&b[i]>=j&&b[j]<=i) return;
		rep(i,1,n) sum+=b[i]; 
		ans+=P[sum];
		return ;
	}
	rep(j,1,n) b[i]=j,dfs(i+1);
	if(a[i]==0) b[i]=0,dfs(i+1);
}
void Solve() {
	cin >> n >> p,ans=0;
	rep(i,1,n) cin >> a[i];
	rep(i,1,n*n) P[i]=P[i-1]*p%mod;
	dfs(1),cout << ans%mod << "\n";
	return ;
}
signed main() { Fre("bird");
	cin.tie(0)->sync_with_stdio(0);
	int dc=1,T=1,id; cin >> id;
	if(dc) cin >> T;
	rep(i,1,T) Solve();
	return 0;
}
