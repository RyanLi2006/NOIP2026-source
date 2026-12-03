#include<bits/stdc++.h>
using namespace std;
int op,t;
int n,q;
int a[200010];
int b[200010];
vector<int> g[200010];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>op>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)
		{
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1,w,r;i<=q;i++)
		{
			cin>>w>>r;
			cout<<r<<" ";
		}
		cout<<'\n';
	}
	return 0;
}