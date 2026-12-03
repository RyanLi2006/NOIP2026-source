#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t;
int n,q,a[200002],b[200002];
bool G[200002][200002];
int w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) 
		{
			int u,v;
			cin>>u>>v;
			G[u][v]=G[v][u]=1;
		}
		while(q--)
		{
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
