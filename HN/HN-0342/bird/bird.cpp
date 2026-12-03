#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e3+5;
const ll inf=1e18,mod=1e9+7;
int C,n,m,ans,a[M],f[M],g[M],pp[M],pre[M];
set<int> B={4,5,10,12,13,20,21};
void solve()
{
	cin>>n>>m;
	pp[0]=pre[0]=1;
	for(int i=1;i<=n;i++)
		pp[i]=(ll)pp[i-1]*m%mod,pre[i]=(pre[i-1]+pp[i])%mod;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	if(B.find(C)!=B.end())
	{
		ans=0;
		f[0]=1;
		for(int i=1;i<=n;i++)
			f[i]=(ll)f[i-1]*pre[i]%mod;
		g[n+1]=g[n+2]=1;
		for(int i=n;i>=1;i--)
			g[i]=(ll)g[i+1]*((ll)pre[n]-pre[i-1]+mod)%mod;
		for(int i=0;i<=n;i++)
		{
			if(i==n)
				ans=((ll)ans+f[n])%mod;
			else
				ans=((ll)ans+(ll)f[i]*g[i+2]%mod*((ll)pre[n]-pre[i+1]+mod))%mod;
			cout<<f[i]<<' '<<g[i+2]<<' '<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
}
signed main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	int T=1;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}
