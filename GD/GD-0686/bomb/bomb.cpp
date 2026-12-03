#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
vector<int> edges[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			edges[u].push_back(v);
			edges[v].push_back(u);
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			
		}
	}
	return 0;
 } 
