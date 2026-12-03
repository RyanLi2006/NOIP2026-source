#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
bool MEM1;
int n,p,a[17],pw[1005];
namespace A {
	int ans;
	set<int> vis;
	void dfs() {
		int h=0;
		for(int i=1; i<=n; i++) h=h*10+a[i];
		if(vis.count(h)) return;
		vis.insert(h);
		int sm=0;
		for(int i=1; i<=n; i++) sm+=a[i];
		ans=(ans+pw[sm])%M;
		for(int i=1; i<=n; i++) {
			for(int j=i; j<=n; j++) {
				for(int k=i; k<=j; k++) {
					int old[15];
					for(int p=i; p<=j; p++) old[p]=a[p];
					for(int p=i; p<=j; p++) a[p]=k;
					dfs();
					for(int p=i; p<=j; p++) a[p]=old[p];
				}
			}
		}
	}
	void ATRI() {
		vis.clear(), ans=0, dfs();
		cout<<ans<<'\n';
	}
}
namespace B {
	int f[17][(1<<17)+5],g[17],h[17],ans[17];
	void ATRI() {
		memset(f,0,sizeof f);
		f[0][0]=1;
		for(int i=0; i<n; i++) { // i -> i+1
			for(int s=0; s<(1<<i); s++) {
				int x=s?32-__builtin_clz(s):0;
				int co=0;
				for(int j=x+1; j<=i+1; j++) co=(co+pw[j])%M;
				for(int t=s;; t=(t-1)&s) {
					int co2=pw[(__builtin_popcount(s)-__builtin_popcount(t))*(i+1)];
					f[i+1][t]=(f[i+1][t]+1ll*f[i][s]*co%M*co2)%M;
					f[i+1][t|(1<<i)]=(f[i+1][t|(1<<i)]+1ll*f[i][s]*co2)%M;
					if(!t) break;
				}
			}
			g[i+1]=f[i+1][0];
		}
		for(int i=1; i<=n; i++) {
			h[i]=g[i];
			for(int j=1; j<i; j++) h[i]=(h[i]-1ll*h[j]*g[i-j]%M*pw[j*(i-j)]%M+M)%M;
		}
		memset(ans,0,sizeof ans), ans[0]=1;
		for(int i=1; i<=n; i++) {
			ans[i]=1ll*ans[i-1]*pw[a[i]]%M;
			if(a[i]!=i) ans[i]=(ans[i]+1ll*ans[i-1]*pw[i])%M;
			for(int j=2; j<=i; j++) ans[i]=(ans[i]+1ll*ans[i-j]*h[j]%M*pw[(i-j)*j])%M;
		}
		cout<<ans[n]<<'\n';
		return;
	}
}
namespace C {
	int f[17][(1<<17)+5];
	void ATRI() {
		memset(f,0,sizeof f);
		f[0][0]=1;
		for(int i=0; i<n; i++) { // i -> i+1
			for(int s=0; s<(1<<i); s++) {
				int x=s?32-__builtin_clz(s):0;
				int co=0;
				for(int j=x+1; j<=i+1; j++) co=(co+pw[j])%M;
				for(int t=s;; t=(t-1)&s) {
					int co2=pw[(__builtin_popcount(s)-__builtin_popcount(t))*(i+1)];
					f[i+1][t]=(f[i+1][t]+1ll*f[i][s]*co%M*co2)%M;
					f[i+1][t|(1<<i)]=(f[i+1][t|(1<<i)]+1ll*f[i][s]*co2)%M;
					if(!t) break;
				}
			}
		}
		cout<<f[n][0]<<'\n';
		return;
	}
}
bool MEM2;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	// cout<<((&MEM2)-(&MEM1))/1024/1024<<'\n';
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		int fl=1;
		for(int i=1; i<=n; i++) cin>>a[i], fl&=(a[i]==0);
		pw[0]=1;
		for(int i=1; i<=1000; i++) pw[i]=1ll*pw[i-1]*p%M;
		if(n<=6) A::ATRI();
		else if(fl) B::ATRI();
		else C::ATRI();
	}
	return 0;
}