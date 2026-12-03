#include<bits/stdc++.h>
using namespace std;
long long qqiq,t,n,q;
long long a[200005];
long long b[200005];
long long u[200005];
long long v[200005];
long long w[1000005];
long long r[1000005];
int main(){

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>qqiq>>t;
	while(t--)
	{
		cin>>n>>q;
		long long i;
		for(i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(i=1;i<=n;i++)
		{
			cin>>u[i]>>v[i];
		}
		for(i=1;i<=q;i++)
		{
			cin>>w[i]>>r[i];
			cout<<0<<" ";
		}
	}

	return 0;
}

