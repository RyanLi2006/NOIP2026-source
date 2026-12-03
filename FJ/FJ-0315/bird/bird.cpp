#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],f[505][505],q[505],v[505],s,mod=1e9+7,e[505][505]; 
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(e,0,sizeof(e));
		memset(f,0,sizeof(f));
		cin>>n>>p;
		for(long long i=1;i<=n;i++)cin>>a[i];
		p%=mod;
		q[1]=1;
		for(int i=2;i<=n+1;i++)q[i]=q[i-1]*p%mod;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n+1;j++)v[j]=0;
			for(int j=i;j<=n;j++)
			{
				if(!v[a[j]+1])
				{
					v[a[j]+1]=1;
					e[i][j]=1;
				}
			}
		}
		f[1][1]=1;
		for(int t=1;t<=n;t++)
		{
			for(int i=1;i<=n;i++)
			{
				if(f[t][i])
				{
					for(int j=i;j<=n;j++)
					{
						if(e[i][j])
						{
							f[t+1][j]=f[t+1][j]+f[t][i]*q[a[j]+1]%mod;
						}
					}
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			s=s+f[n+1][i]%mod;
		}
		cout<<s<<endl;
	}
}
