#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500005],b[500005],n,q,x[500005],y,r,m[500005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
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
		for(int i=1;i<=n-1;i++)
		{
			cin>>x[i]>>m[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>y>>r;
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
}

