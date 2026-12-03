#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long q,ans,ss,dp[250100],p[250100],cc[5010][5010];
int c,t,n,a[5010];
long long ksm(int x)
{
	long long s=1,y=q;
	while(x)
	{
		if(x&1)
		{
			s=(s*y)%mod;
		}
		y=(y*y)%mod;
		x/=2;
	}
	return s;
}
void s()
{
	cin>>n>>q;
	ss=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]==0)
		{
			ss++;
		}
	}
	ans=0;
	dp[1]=1;
	for(int i=1;i<=n;i++)
	{
		if(i>1)
		{
			for(int j=1;j<=i*i;j++)
			{
				p[j]=dp[j];
				p[j]+=p[j-1];
				p[j]%=mod;
			}
			for(int j=1;j<=i*i;j++)
			{
				dp[j]=(p[j]-p[max(j-n,0)]+mod)%mod;
				//cout<<dp[j]<<' ';
			}
			//cout<<'\n';
		}
		ans+=dp[i];
	}
	cout<<ans<<'\n';
}
int main()
{
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		s();
	}
	return 0;
}