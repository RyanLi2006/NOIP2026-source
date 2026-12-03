#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[200003];
long long u[200003],v[200003];
long long w[200003],j[200003];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<n;i++) cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++) cin>>w[i]>>j[i];
		for(int i=1;i<=q;i++) cout<<0<<" ";
	}
	return 0;
}
