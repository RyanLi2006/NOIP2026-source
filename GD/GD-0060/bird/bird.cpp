#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=85;
const int mod=1e9+7;
int qpow(int n,int m)
{
	int ans=1;
	while(m)
	{
		if(m&1)ans=ans*n%mod;
		n=n*n%mod;
		m>>=1;
	}
	return ans;
}
int c,T;
int n,p,invp;
int a[N];
int b[N];
int f[N][N][N][2][2];
int pw[N*N],invpw[N*N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>T;
	while(T--)
	{
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					f[i][j][k][0][0]=f[i][j][k][1][0]=f[i][j][k][0][1]=f[i][j][k][1][1]=0;
		cin>>n>>p;
		pw[0]=1,invpw[0]=1;
		invp=qpow(p,mod-2);
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n*n;i++)invpw[i]=invpw[i-1]*invp%mod;
		
		for(int i=1;i<=n;i++)cin>>a[i];
		
		for(int i=0;i<=n+1;i++)
			for(int j=0;j<i;j++)
				for(int k=0;k<=n+1;k++)
					f[i][j][k][0][0]=f[i][j][k][0][1]=f[i][j][k][1][0]=f[i][j][k][1][1]=1;
			
		for(int len=1;len<=n;len++)
		{
			for(int i=1;i+len-1<=n;i++)
			{
				int j=i+len-1;
				int S=0;
				for(int k=i;k<=j;k++)S+=a[k];
				for(int k=j+1;k<=n+1;k++)f[i][j][k][1][1]=pw[S];
				for(int k=i;k<=j;k++)
				{
					for(int x=k+1;x<=j;x++)
					{
						f[i][j][k][0][0]=(f[i][j][k][0][0]+f[i][x-1][k][0][0]*f[x+1][j][x+1][0][0]%mod*pw[k])%mod;
						f[i][j][k][1][0]=(f[i][j][k][1][0]+f[i][x-1][k][1][0]*f[x+1][j][x+1][0][0]%mod*pw[k])%mod;
						f[i][j][k][0][1]=(f[i][j][k][0][1]+f[i][x-1][k][0][0]*f[x+1][j][x+1][1][1]%mod*pw[k])%mod;
						f[i][j][k][1][1]=(f[i][j][k][1][1]+f[i][x-1][k][1][0]*f[x+1][j][x+1][1][1]%mod*pw[k])%mod;
					}
					for(int x=i;x<k;x++)
					{
						f[i][j][k][0][0]=(f[i][j][k][0][0]+f[x+1][j][k][0][0]*f[i][x-1][k+1][0][0]%mod*pw[k])%mod;
						f[i][j][k][1][0]=(f[i][j][k][1][0]+f[x+1][j][k][0][0]*f[i][x-1][k+1][1][1]%mod*pw[k])%mod;
						f[i][j][k][0][1]=(f[i][j][k][0][1]+f[x+1][j][k][0][1]*f[i][x-1][k+1][0][0]%mod*pw[k])%mod;
						f[i][j][k][1][1]=(f[i][j][k][1][1]+f[x+1][j][k][0][1]*f[i][x-1][k+1][1][1]%mod*pw[k])%mod;
					}
					f[i][j][k][0][0]=(f[i][j][k][0][0]+f[i][j][k+1][0][0])%mod;
					f[i][j][k][1][1]=(f[i][j][k][1][1]+f[i][j][k+1][1][1])%mod;
					f[i][j][k][1][0]=(f[i][j][k][1][0]+f[i][j][k+1][1][0])%mod;
					f[i][j][k][0][1]=(f[i][j][k][0][1]+f[i][j][k+1][0][1])%mod;
					f[i][j][k][0][0]=(f[i][j][k][0][0]+f[i][k-1][k+1][0][0]*f[k+1][j][k+1][0][0]%mod*pw[k])%mod;
					f[i][j][k][1][0]=(f[i][j][k][1][0]+f[i][k-1][k+1][1][1]*f[k+1][j][k+1][0][0]%mod*pw[k])%mod;
					f[i][j][k][0][1]=(f[i][j][k][0][1]+f[i][k-1][k+1][0][0]*f[k+1][j][k+1][1][1]%mod*pw[k])%mod;
					f[i][j][k][1][1]=(f[i][j][k][1][1]+f[i][k-1][k+1][1][1]*f[k+1][j][k+1][1][1]%mod*pw[k])%mod;
				//	cout<<i<<' '<<j<<' '<<k<<' '<<f[i][j][k][1][1]<<'\n';
				}
			}
		}
		cout<<f[1][n][1][1][1]<<'\n';
	}
	
	
	
	return 0;
}
