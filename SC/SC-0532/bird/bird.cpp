#include<bits/stdc++.h>
#define int long long 
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
using namespace std;
const int mod=1e9+7,N=15;
int C,T,n,p,ans,q;
int a[N],P=97,Q;
unordered_map<int,int>mp;
int sum=0;
int qpow(int x,int y) {
	int anss=1;
	while(y) {
		anss=(anss*x)%mod;
		y>>=1;
		x=x*x%mod;
	}return anss;
}
void dfs(int x) {
	Q=1;sum=0;
	for(int i=1;i<=n;i++) {
		sum+=Q*a[i];
		Q=Q*P%mod;sum%=mod;
	}
	if(mp.count((sum+1)*x))return ;
	mp[(sum+1)*x]=1;
	if(x==n*n+1) {
		sum=0;
		for(int i=1;i<=n;i++)sum+=a[i];
		ans=(ans+qpow(p,sum))%mod;
		return ;
	}
	int b[15];
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++) {
			for(int k=i;k<=j;k++) {
				for(int l=i;l<=j;l++) b[l]=a[l],a[l]=k;
				dfs(x+1);
				for(int l=i;l<=j;l++) a[l]=b[l];
			}
		}
	dfs(x+1);
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);mp.clear();
		cout<<ans<<'\n';ans=0;
	}
	return 0;
}