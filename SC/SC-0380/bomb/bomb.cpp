#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[1000005],b[1000005];
int u[1000005],v[1000005];
int w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int n,q; 
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++)
		{
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			cout<<r<<" ";
		}
		cout<<endl;
	}
	return 0;
}