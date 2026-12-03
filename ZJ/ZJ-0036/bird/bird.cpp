#include<bits/stdc++.h>
#define int long long
#define maxn 510050
using namespace std;
const int Mod=1e9+7;
inline int reduce(int x){return x-=(x>=Mod)*Mod;}

int n,P,ans,bas[maxn],val[maxn],f[5050][5050],a[5050],g[5050];
namespace solve1{
	int b[maxn],vis[maxn];
	void work(){
		int maxx=0,res=1;
		for(int i=1;i<=n;i++){
			res=res*bas[b[i]]%Mod,vis[i]=a[i]==b[i];
			if(!b[i]&&a[i]) return;
		}
		while(1){
			int fl=0;
			for(int i=1;i<=n&&!fl;i++) if(vis[i]){
				for(int j=1;j<i;j++) if(!vis[j]){
					if(b[j]>=i){
						fl=1,vis[i]=0;
						break;
					}
				}
				for(int j=i+1;j<=n;j++) if(!vis[j]){
					if(b[j]<=i){
						fl=1,vis[i]=0;
						break;
					}
				}
				if(!b[i]&&!vis[i]) return;
			}
			if(!fl) break;
		}
		for(int i=1;i<=n;i++) if(!vis[i]) for(int j=i+1;j<=n;j++) if(!vis[j]){
			if(b[j]<=i&&b[i]>=j) return;
		}
		for(int i=1;i<=n;i++) if(vis[i]){
			for(int j=1;j<=i;j++) if(!vis[j]&&b[j]>=i) return;
			for(int j=i;j<=n;j++) if(!vis[j]&&b[j]<=i) return;
		}
		ans=reduce(ans+res);
	}
	void dfs(int x){
		if(x>n) return work();
		for(int i=0;i<=n;i++){
			b[x]=i;
			dfs(x+1);
		}
	}
	void solve(){
		dfs(1);
		cout<<ans<<'\n';
	}
}
void calcF(){
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		f[i][0]=1;
		for(int j=1;j<=i;j++){
			f[i][j]=f[j-1][j-1]*val[i-1]%Mod*P%Mod;
			// cerr<<i<<' '<<j<<' '<<f[i][j]<<'\n';
			for(int k=1;k<j;k++){
				f[i][j]=(f[i][j]+f[j-1][k-1]*f[i-k][j-k]%Mod*bas[k*(j-k)]%Mod*val[i-j]%Mod*bas[j])%Mod;
			}
			// cerr<<i<<' '<<j<<' '<<f[i][j]<<'\n';
		}
	}
}
namespace solve2{
	void solve(){
		calcF();
		ans=f[n][n];
		g[0]=1;
		for(int i=1;i<=n;i++){
			g[i]=0;
			for(int j=0;j<i;j++) g[i]=(g[i]+g[j]*f[i-j-1][i-j-1]%Mod*bas[j*(i-j-1)])%Mod;
			ans=(ans+g[i]*f[n-i][n-i]%Mod*bas[i*(n-i)])%Mod;
		}
		cout<<ans<<'\n';
	}
}
namespace solve3{
	void solve(){
		calcF();
		ans=f[n][n];
		cout<<ans<<'\n';
	}
}
inline void solve(int Cid){
	ans=0;
	cin>>n>>P;
	int fl1=1,fl2=1;
	for(int i=1;i<=n;i++) cin>>a[i],fl1&=!a[i],fl2&=a[i]==i;
	bas[0]=val[0]=1;
	for(int i=1;i<=n*n;i++) bas[i]=bas[i-1]*P%Mod,val[i]=reduce(val[i-1]+bas[i]);
	if(n<=6) solve1::solve();
	else if(fl1) solve2::solve();
	else if(fl2) solve3::solve();
	else solve2::solve();
}
signed main(){
	#define FILE "bird"
	#ifdef LOCAL
	assert(freopen("test.in","r",stdin));
	assert(freopen("test.out","w",stdout));
	#elif defined(FILE)
	assert(freopen(FILE".in","r",stdin));
	assert(freopen(FILE".out","w",stdout));
	#endif
	ios::sync_with_stdio(0),cin.tie(0);
	int Cid,T;
	if(!(cin>>Cid>>T)) return 0;
	while(T--) solve(Cid);
	cerr<<"Time: "<<clock()*1000/CLOCKS_PER_SEC<<" ms\n";
	return 0;
}