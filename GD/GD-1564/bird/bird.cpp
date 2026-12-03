#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,T,k[N],f[N][N],s[N][N],n,m,p;
int pow(int a,int b)
{
	int sum=1;
	for(int i=1;i<=b;i++) sum*=a,sum%=mod;
	return sum;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>k[i-1];
		for(int i=1;i<=n;i++) f[1][i]=pow(p,i),s[1][i]=s[1][i-1]+f[1][i],s[1][i]%=mod;
		for(int i=2;i<=n;i++)
		{
			if(k[i-1]==0) f[i][0]=s[i-1][i-1];
			f[i][0]%=mod;
			for(int t=1;t<=n;t++)
			{
				f[i][t]=pow(p,t)*(s[i-1][t]-(s[i-1][t]-s[t-1][t]-s[i-1][i-1]+s[t-1][i-1]));
				s[i][t]=(s[i-1][t]+s[i][t-1]-s[i-1][t-1]+f[i][t])*pow(p,t);
				f[i][t]%=mod,s[i][t]%=mod;
			}
		}
		cout<<(s[n][n]-s[n-1][n])%mod<<endl;
	}
	return 0;
}
