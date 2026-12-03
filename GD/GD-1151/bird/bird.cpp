#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1000000007;
const int N=5005;
int C,T,n,p,a[N],f[N][N];
int make(int up)
{
	int res=1,a=p;
	while(up)
	{
		if(up&1) res=res*a%MOD;
		a=a*a%MOD;
		up>>=1;
	}
	return res;
}
void solve_taskB()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			f[i][j]=0;
		}
	}
	for(int i=0;i<=n;i++) 
	{
		f[1][i]=make(i);
	}
	for(int i=2;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(j==0)
			{
				for(int k=2;k<=i;k++)
				{
					for(int l=1;l<k;l++)
					{
						if(l!=j) f[i][j]=(f[i][j]+f[k-1][l]%MOD)%MOD;
					}
				}
				f[i][j]=(f[i][j]+1ll)%MOD;
			}
			else
			{
				for(int k=2;k<=i;k++)
				{
					if(k<=j)
					{
						int xs=make(j*(i-k+1));
						for(int l=0;l<=max(j-1,k-1);l++)
						{
							if(l!=j) f[i][j]=(f[i][j]+f[k-1][l]*xs%MOD)%MOD;
						}
					} 
					else
					{
						int xs=make(j*(i-k+1));
						for(int l=0;l<k;l++)
						{
							if(l!=j) f[i][j]=(f[i][j]+f[k-1][l]*xs%MOD)%MOD;
						}
					}
				}
				f[i][j]=(f[i][j]+make(i*j))%MOD;
			}
		}
	}
	int ans=0;
	for(int i=0;i<=n;i++) ans=(ans+f[n][i])%MOD;
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	if(C==4||C==5||C==10) //12+8pts 
	{
		while(T--) solve_taskB();
	}
	return 0;
} 
