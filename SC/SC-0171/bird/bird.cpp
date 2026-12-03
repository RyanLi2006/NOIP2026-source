#include <bits/stdc++.h>
using namespace std;
const int N=5010,mod=1e9+7;
int c,t,n,p,a[N],mi[N];
int f[N][N],k[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		mi[0]=1;
		for(int i=1;i<=n;i++)mi[i]=1ll*mi[i-1]*p%mod,k[i]=1;
		f[0][0]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=i;j++)f[i][j]=0;
			for(int j=0;j<i;j++)
			{
				f[i][i]=(f[i][i]+f[i-1][j])%mod;
			}
			f[i][i]=1ll*f[i][i]*mi[a[i]]%mod;
			for(int j=0;j<=i;j++)
			{
				k[j]=1ll*k[j]*mi[i]%mod;
			}
			for(int j=0;j<i;j++)
			{
				f[i][j]=1ll*f[i-1][j]*k[j]%mod;
			}
		}
		int ans=0;
		for(int i=0;i<=n;i++)ans=(ans+f[n][i])%mod;
		cout<<ans<<endl;
	}
	return 0;
}