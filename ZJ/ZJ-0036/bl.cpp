#include<bits/stdc++.h>
#define int long long
#define maxn 510050
using namespace std;
const int Mod=1e9+7;
inline int reduce(int x){return x-=(x>=Mod)*Mod;}

namespace solve1{
	int n,P,a[maxn],b[maxn],ans,bas[maxn],vis[maxn];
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
		ans=0;
		cin>>n>>P;
		for(int i=1;i<=n;i++) cin>>a[i];
		bas[0]=1;
		for(int i=1;i<=n*n;i++) bas[i]=bas[i-1]*P%Mod;
		dfs(1);
		cout<<ans<<'\n';
	}
}
inline void solve(int Cid){
	if(Cid<=2) solve1::solve();
}
signed main(){
	// #define FILE "test"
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