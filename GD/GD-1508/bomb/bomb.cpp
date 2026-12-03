#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		sort(a+1,a+n+1);
		for(int i=1;i<n;i++)
		{
			int x,y;
			cin>>x>>y;
		}
		while(q--)
		{
			int x,y;
			cin>>x>>y;
			cout<<a[max(0,n-x-1)]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
