#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200010],b[200010];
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
		sort(b+1,b+1+n);
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			w+=r;
			cout<<b[max(1,n-w)]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
