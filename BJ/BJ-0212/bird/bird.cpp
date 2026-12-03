#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244352,Mod=998244353;
int c,t,n,p,a[N],f[N][N],g[N][N],sf[N],sg[N];
int ksm(int A,int B)
{
	int ans=1,base=A;
	while(B)
	{
		if(B&1)ans=ans*base%Mod;
		base=base*base%Mod,B>>=1;
	}
	return ans;
}
void sol()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(p==1)
	{
		cout<<"1\n";
		return;
	}
	for(int i=0;i<=n;i++)f[1][i]=1,g[1][i]=i,sf[i]=i+1;
	for(int i=1;i<=n;i++)sg[i]=(sg[i-1]+i)%mod;
	for(int i=2;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(j>=i)
			{
				f[i][j]=sf[n],g[i][j]=(sg[n]+sf[n]*j%mod)%mod;
				//cout<<j<<' '<<sf[n]<<' '<<sg[n]<<endl;
			}
			else if(!j)
			{
				f[i][j]=sf[i-1],g[i][j]=(sg[i-1]+sf[i-1]*j%mod)%mod;
				//cout<<j<<' '<<sf[i-1]<<' '<<sg[i-1]<<endl;
			}
			else if(j<i)
			{
				f[i][j]=(sf[i-1]-sf[0]+mod)%mod,g[i][j]=((sg[i-1]-sg[0]+mod)%mod+(sf[i-1]-sf[0]+mod)%mod*j%mod)%mod;
			}
		}
		sf[0]=f[i][0],sg[0]=g[i][0];
		for(int j=1;j<=n;j++)sf[j]=(sf[j-1]+f[i][j])%mod,sg[j]=(sg[j-1]+g[i][j])%mod;
	}
	//cout<<sf[n]<<' '<<sg[n]<<' '<<p<<endl;
	cout<<ksm(p,sg[n])<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		sol();
	}
	return 0;
}
