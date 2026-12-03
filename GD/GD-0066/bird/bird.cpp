#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=505,mod=1e9+7; 
int c,t,n,P,a[N],f[N][N],ans,sum[N];
int poww(int x,int p) {
	int y=1;
	while(p) {
		if(p&1) y=y*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return y;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--) {
		scanf("%lld%lld",&n,&P);
		for(int i=0;i<=n+1;i++) a[i]=sum[i]=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int l=0;l<=n+1;l++) for(int r=0;r<=n+1;r++) f[l][r]=0;
//		for(int l=0;l<=n;l++) f[l+1][l]=1;
		for(int len=1;len<=n;len++) {
			for(int l=1;l<=n;l++) {
				int r=l+len-1;
				if(len==1&&a[l]!=l) f[l][r]=(f[l][r]+poww(P,sum[r]-sum[l-1]))%mod;
				for(int x=l;x<=r;x++) {
//					if((x!=a[l]||x==l)&&(x!=a[r]||x==r))
					f[l][r]=(f[l][r]+poww(P,(r-l+1)*x))%mod;
				}
				for(int x=l;x<=r;x++) {
					f[l][r]=(f[l][r]+f[l][x]*f[x+1][r])%mod;
				}
				for(int x=l;x<=r;x++) {
					if(a[x]<x&&a[x]>=l) f[l][r]=(f[l][r]-poww(P,(x-l+1)*a[x])*f[x+1][r]+mod)%mod;
					if(a[x]<x&&a[x]>=l&&x==r) f[l][r]=(f[l][r]-poww(P,(x-l+1)*a[x])+mod)%mod;
					if(a[x]>x&&a[x]<=r) f[l][r]=(f[l][r]-poww(P,(r-x+1)*a[x])*f[l][x-1]+mod)%mod;
					if(a[x]>x&&a[x]<=r&&x==l) f[l][r]=(f[l][r]-poww(P,(r-x+1)*a[x])+mod)%mod;
				}
			}
		}
		printf("%lld\n",f[1][n]);
	}
}
