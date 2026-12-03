#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define sc second
#define debug(i) cout<<"Debug "<<i<<' '
const int N=5114,mod=1e9+7;
int C,T,n,f[N][N],p,g[N][N],a[N],b[N],ans[N];
inline void pls(int &a,int b){if((a+=b)>=mod) a-=mod;}
inline void sol()
{
	cin>>n>>p;b[0]=1;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=1ll*b[i-1]*p%mod,f[i][i-1]=g[i][i-1]=1,f[i][i]=g[i][i]=b[i];
	f[n+1][n]=g[n+1][n]=1;
	for(int len=2;len<=n;len++) for(int l=1;l+len-1<=n;l++)
	{
		int r=l+len-1;
		g[l][r]=(1ll*b[l]*f[l][r-1]%mod+1ll*b[r]*f[l+1][r]%mod)%mod;
		for(int k=l;k<=r;k++) pls(f[l][r],1ll*f[l][k]*g[k+1][r]%mod);
	}
	ans[0]=1;
	for(int i=1;i<=n;i++){pls(ans[i],f[1][i]);for(int j=2;j<=i+1;j++) pls(ans[i],1ll*f[j][i]*ans[j-2]%mod);
	}
	cout<<ans[n]<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) sol();
 }

