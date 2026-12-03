#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const int mod=1e9+7;
int c,t,n,pr,a[N],b[N];
bool cng[N];
ll ans;
ll ksm(ll x,ll y)
{
	ll mul=1;
	while(y)
	{
		if(y&1)mul=mul*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return mul;
}
void check()
{
	bool good=false;
	for(int sta=0;sta<(1<<n);sta++)
	{
		bool flag=true;
		for(int i=1;i<=n;i++)
			if((sta>>(i-1))&1)
				if(a[i]!=b[i])
					flag=false;
		if(!flag)continue;
		for(int i=1;i<=n;i++)
		{
			int x;
			if((sta>>(i-1))&1)x=n+1;
			else x=b[i];
			for(int j=i+1;j<=n;j++)
			{
				int y;
				if((sta>>(j-1))&1)y=0;
				else y=b[j];
				if(x==n+1&&y==0)continue;
				if(x>=j&&y<=i)
					flag=false;
			}
		}
		if(flag)
		{
			good=true;
			break;
		}
	}
	if(!good)return;
	// for(int i=1;i<=n;i++)cout<<b[i]<<' ';cout<<endl;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=b[i];
	ans=(ans+ksm(pr,sum))%mod;
	return;
}
void dfs(int p)
{
	if(p>n)
	{
		check();
		return;
	}
	if(a[p]==0)
	{
		b[p]=a[p];
		dfs(p+1);
	}
	for(int i=1;i<=n;i++)
	{
		b[p]=i;
		dfs(p+1);
	}
	return;
}
void solve()
{
	ans=0;
	cin>>n>>pr;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}