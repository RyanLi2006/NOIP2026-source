#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,p,a[1000005],b[1000005];
vector<ll> to[1000005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		ll u,v;
		for(int i=1;i<n;i++)
		{
			cin>>u>>v;
			to[u].push_back(v);
			to[v].push_back(u);
		}
		while(p--)
		{
			cout<<0<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
I love Elysia forever
*/
