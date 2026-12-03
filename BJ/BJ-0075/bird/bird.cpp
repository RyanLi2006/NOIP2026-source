#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0)
#define mod 1000000007
ll c,t,n,p,a[5003],ans,cnt[100005];
ll ksm(ll x,ll y)
{
	ll res=1;
	while (y)
	{
		if (y&1)res=res*x%mod;
		y/=2;
		x=x*x%mod;
	}
	return res;
}
ll getans()
{
	ll res=0;
	for (ll i=1;i<=n;i++)
	{
		res+=a[i];
		// cout<<a[i]<<" ";
	}
	// cout<<"\n";
	cnt[res]++;
	return ksm(p,res);
}
map<ll,ll>mp;
ll get()
{
	ll res=0;
	for (ll i=1;i<=n;i++)
	{
		res=res*(n+1)+a[i];
	}
	return res;
}
void dfs()
{
	if (mp[get()])return;
	ans=(ans+getans())%mod;
	mp[get()]=1;
	basic_string<ll>v;
	v.pb(-1);
	for (ll i=1;i<=n;i++)
	{
		v.pb(a[i]);
	}
	for (ll i=1;i<=n;i++)
	{
		for (ll j=1;j<=i;j++)
		{
			for (ll k=i;k<=n;k++)
			{
				for (ll l=j;l<=k;l++)
				{
					a[l]=i;
				}
				dfs();
				for (ll l=j;l<=k;l++)
				{
					a[l]=v[l];
				}
			}
		}
	}
}
int main()
{
	faster;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>p;
		ans=0;
		for (ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs();
		// for (ll i=n;i<=n*n;i++)
		// {
		// 	cout<<cnt[i]<<" ";
		// }
		cout<<ans<<"\n";
	}
	return 0;
}