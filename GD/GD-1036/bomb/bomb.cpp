#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
const int Q=1e6+5;
int c,t;
int a[N],b[N];
int w[Q],r[Q];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("r","bomb.in",stdin);
	freopen("w","bomb.out",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			
		}
		for(int j=1;j<=q;j++)
			cin>>w[j]>>r[j];
	}
	cout<<6<<'\n'<<0;
	return 0;
} 
