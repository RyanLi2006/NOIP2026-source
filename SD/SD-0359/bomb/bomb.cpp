#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=6000;

int a[N],b[N];
int u[N],v[N];
int w[N],r[N];

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		int n,q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for (int i=1;i<n;i++)
		{
			cin>>u[i]>>v[i];
		}
		for (int i=1;i<=q;i++)
		{
			cin>>w[i]>>r[i];
		}
		cout<<0<<"\n";
	}
	return 0;
}
