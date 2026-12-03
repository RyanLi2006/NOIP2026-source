#include<bits/stdc++.h>
using namespace std;
int a[200005],b[200005];
vector<int> tree[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		  cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++)
		{
			int u,v;
			cin>>u>>v;
			tree[u].push_back(v);
			tree[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			int sum=0;
			for(int i=1;i<=n;i++) sum+=min(a[i],b[i]);
			cout<<sum<<" "; 
		}
		cout<<'\n';
	}
	return 0;
}
