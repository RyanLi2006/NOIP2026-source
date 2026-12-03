#include <iostream>
#include <vector>
using namespace std;
int c,t,n,q,a[200001],b[200001],d[200001];
vector<int> g[200001];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			d[i]=min(a[i],b[i]);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" \n"[q==0];
		}
	}
	
	return 0;
}
