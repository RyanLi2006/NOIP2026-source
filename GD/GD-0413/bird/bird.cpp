#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
int c,t;
int n;
ll p;
ll f[505][505][505];
ll pw[505];
ll a[505];
void solve()
{
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	f[0][0][0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			for(int k=n;k>=0;k--)
			{
				if(!(i==a[i] && j==0 && k==0))f[i][j][k]+=f[i-1][j][k]*(pw[i])%mod;
				f[i][j][k]+=f[i][j][k+1]*pw[i]%mod;
				if(j)f[i][j][k]+=f[i][j-1][k]*pw[i]%mod;
				f[i][j][k]%=mod;
			}
			for(int k=n;k>=1;k--)f[i][j][k]+=f[i-1][j][k-1],f[i][j][k]%=mod;
		}
		for(int j=0;j<=n;j++)f[i][j][0]+=f[i-1][j+1][0],f[i][j][0]%=mod;
		f[i][0][0]+=f[i-1][0][0]*pw[a[i]]%mod;
		f[i][0][0]%=mod;
	}
	cout<<f[n][0][0]<<"\n";
	for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)f[i][j][k]=0;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
