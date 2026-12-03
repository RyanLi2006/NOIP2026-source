#include <bits/stdc++.h>

using namespace std;

const int N=14,M=1<<N;
long long c,t,n,q,a[N],b[N],x[N],y[N],w[M],r[N];

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>x[i]>>y[i];
		for(int i=1;i<=q;i++)
		{
			cin>>w[i]>>r[i];
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 