#include<bits/stdc++.h>
using namespace std;
const long long N=150000,mod=1e9+7;
long long _,t,n,p,ans,a[N],jyh[N];
long long power(long long x,long long y)
{
	long long c=1;
	for(long long i=1;i<=y;i++) c=c*x%mod;
	return c;
}
void dfs()
{
	long long j=0,c=1;
	for(long long i=1;i<=n;i++)
	{
		j+=a[i]*c;
		c*=7;
	}
	if(jyh[j]) return ;
	long long sum=0;
	for(long long i=1;i<=n;i++) sum+=a[i];
	ans=(ans+power(p,sum))%mod;
	jyh[j]=1;
	long long x[7];
	for(long long k=1;k<=n;k++) x[k]=a[k];
	for(long long i=1;i<=n;i++)
	{
		for(long long l=1;l<=i;l++)
		{
			for(long long k=l;k<=i;k++) a[k]=i;
			for(long long r=i;r<=n;r++)
			{
				a[r]=i;
				dfs();
			}
			for(long long k=1;k<=n;k++) a[k]=x[k];
		}
	}
	return ;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>_>>t;
	while(t--)
	{
		memset(jyh,0,sizeof(jyh));
		cin>>n>>p;
		for(long long i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
