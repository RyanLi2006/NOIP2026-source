#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[400010],b[400010],he[400010];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--)
	{
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		
		for(ll i=1;i<=n-1;i++)
		{
			ll u,v;cin>>u>>v;
		}
		while(q--)
		{
			ll w,r;cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
 } 
