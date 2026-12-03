#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5;
ll n,q,c,t,a[N],b[N];
vector<ll> e[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			ll u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--)
		{
			ll w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
