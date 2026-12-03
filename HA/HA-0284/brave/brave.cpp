#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],nt[N],pr[N],dp[N],add[N];
void sov1()
{
	while(q--)
	{
		ll b,y,r,cnt=1,f=0;
		cin>>b>>y>>r;
		x[n+1]=2e9;
		ll k=upper_bound(x+1,x+n+2,y)-x;
		r-=x[k]-y;
		for(int i=1;i<=n;i++)
		{
			nt[i]=i+1;
			pr[i]=i-1;
		}
		while(r>=0)
		{
			if(b>=a[k])
			{
				b+=a[k];
				nt[pr[k]]=nt[k];
				pr[nt[k]]=pr[k];
				f=0;
			}
			else 
			{
				if(f==1)break;
				f=1;
				cnt=1-cnt;
			}
			if(cnt==1)r-=x[nt[k]]-x[k],k=nt[k];
			if(cnt==0)r-=x[k]-x[pr[k]],k=pr[k];
			if(k==n+1 or k==0)break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	for(int i=0;i<=n+1;i++)nt[i]=pr[i]=0;
	return ;
}
void sov2()
{
	for(int i=1;i<=n;i++)
	{
		add[i]=add[i-1]+a[i];
		if(dp[i-1]+add[i-1]>=a[i])dp[i]=dp[i-1];
		else dp[i]=dp[i-1]+(a[i]-dp[i-1]-add[i-1]);
	}
	dp[n+1]=2e9;
	while(q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		x[n+1]=2e9;
		ll k1=upper_bound(dp+1,dp+n+2,b)-dp-1;
		ll k2=upper_bound(x+1,x+n+2,y+r)-x-1;
		ll h=min(k1,k2);
		cout<<b+add[h]<<" ";
	}
	cout<<"\n";
	for(int i=0;i<=n+1;i++)dp[i]=add[i]=0;
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15 and c<=17)sov2();
		else sov1();
		for(int i=0;i<=n+1;i++)a[i]=x[i]=0;
	}
	return 0;
}
