#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q,a[500005],b,y,r,minn=10000000000,maxn=-10000000000;
map<long long,long long> mp;
bool vis[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			long long x;
			cin>>x;
			mp[x]=i;
			minn=min(minn,x);
			maxn=max(maxn,x);
		}
		while(q--)
		{
			memset(vis,false,sizeof(vis));
			cin>>b>>y>>r;
			int d=1;
			while(r--)
			{
				y+=d;
				if(y<minn||y>maxn) break;
				if(a[mp[y]]<=b&&!vis[mp[y]])
				{
					vis[mp[y]]=true;
					b+=a[mp[y]];
				}
				if(a[mp[y]]>b&&!vis[mp[y]]) d=-1;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}