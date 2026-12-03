//bird
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod = 1e9+7;
int c,T,n,p,a[11];
bitset<1000010> vis;
int ans;
int power(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=res*x%Mod;
		}
		x=x*x%Mod;
		y>>=1;
	}
	return res;
}
inline void solve(int *a){
	int s[11];
	for(int i=1;i<=n;++i) s[i]=a[i];
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			for(int x=l;x<=r;++x){
				for(int i=1;i<=n;++i) a[i]=s[i];
				for(int j=l;j<=r;++j) a[j]=x;
				int g=0,l=0;
				for(int j=1;j<=n;++j){
					g=g*10+a[j];
					l+=a[j];
				}
				if(vis[g]) continue;
				vis[g]=1;
				ans=(ans+power(p,l))%Mod;
				solve(a);
			}
		}
	}
	for(int i=1;i<=n;++i) a[i]=s[i];
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		for(int i=0;i<1000000;++i) vis[i]=0;
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		int g=0,l=0;
		for(int j=1;j<=n;++j){
			g=g*10+a[j];
			l+=a[j];
		}
		vis[g]=1;
		ans=(ans+power(p,l))%Mod;
		solve(a);
		int cnt=0;
		cout<<ans<<'\n';
	}
	return 0;
}