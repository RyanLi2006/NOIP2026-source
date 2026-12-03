#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
const ll maxn=509;
const ll mod=1e9+7;
ll n,p;
ll ans;
ll a[maxn];
ll b[maxn];
ll c,t;
ll quickpow(ll a,ll b)
{
	ll o=1;
	while(b)
	{
		if(b&1)
		{
			o=o*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return o;
}
void check()
{
	for(ll i=1;i<n;i++)
	{
		if(b[i]>b[i+1]&&b[i]!=i&&b[i+1]!=i+1&&b[i+1]!=0&&b[i]!=0)
		{
			return void();
		}
	}
	for(ll i=1;i<=n;i++)
	{
		
		if(b[i]==0&&a[i]!=0)
		{
			return void();
		}
	}
	ll sum=0;
	for(ll i=1;i<=n;i++)
	{
		sum+=b[i];
	}
	ans=(ans+quickpow(p,sum))%mod;
}
void dfs(ll x)
{
	if(x==n+1)
	{
		check();
		return void();
	}
	for(ll i=0;i<=n;i++)
	{
		if(i==0&&a[i]!=0)
		{
			continue;
		}
		b[x]=i;
		dfs(x+1);
	}
}
int main()
{
	fre(bird);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
