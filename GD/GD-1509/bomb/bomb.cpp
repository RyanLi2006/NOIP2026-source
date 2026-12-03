#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+200;
const int mod=1e9+7;
ll c,T;
ll n,q;
ll a[maxn],b[maxn];
void sol()
{
	cin>>n>>q;
	ll sum=0;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i]>>b[i];
		sum+=a[i];
	}
	for(int i=1;i<n;++i)
	{
		ll u,v;
		cin>>u>>v;
	}
	while(q--)
	{
		ll w,r;
		cin>>w>>r;
		ll ans=sum;
		for(int i=1;i<=w;++i)
		{
			sum-=a[i];
		}
		cout<<sum<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		sol();
	}
	return 0;
}	
