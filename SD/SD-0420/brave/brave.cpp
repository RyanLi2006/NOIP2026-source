#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[600100];
int x[600100];
long long c1[600100],c2[600100];
long long sum1[600100],sum2[600100];
inline void testcase()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum1[i]=sum1[i-1]+a[i];
	}
	for(int i=n;i>=1;i--)
	{
		sum2[i]=sum2[i+1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	long long s=0;
	for(int i=1;i<=n;i++)
	{
		c1[i]=sum1[i-1]-a[i];
	}
	for(int i=n;i>=1;i--)
	{
		c2[i]=sum2[i+1]-a[i];
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<a[i]<<" ";
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++)
//	{
//		cout<<sum1[i]<<" ";
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++)
//	{
//		cout<<c1[i]<<" ";
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++)
//	{
//		cout<<sum2[i]<<" ";
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++)
//	{
//		cout<<c2[i]<<" ";
//	}
//	cout<<'\n';
	while(q--)
	{
		long long b,y;
		long long r;
		cin>>b>>y>>r;
		int L=lower_bound(x+1,x+n+1,y)-x;
		int R;
		if(y+r>x[n])R=n;
		else R=lower_bound(x+1,x+n+1,y+r)-x;
		if(x[R]>y+r)R--;
//		cout<<L<<" "<<R<<'\n';
		if(L>R)
		{
//			cout<<"111"<<'\n';
			cout<<b<<' ';
			continue;
		}
		long long ans=0;
		int i;
//		cout<<"XXXXXXXXXX"<<L<<" "<<R<<'\n';
		for(i=L;i<=R;i++)
		{
			if(b+c1[i]-sum1[L-1]<0)break;
			ans+=a[i];
		}
//		cout<<"XXXXXX"<<L<<" "<<i<<'\n';
		if(i>=n&&b+ans>=a[n])
		{
//			cout<<"222"<<'\n';
			cout<<b+ans<<' ';
			continue;
		}
		r-=2*x[i]-2*y;
		if(r<=0)
		{
//			cout<<"333"<<'\n';
			cout<<b+ans<<' ';
			continue;
		}
		L=L-1;
		R=lower_bound(x+1,x+n+1,y-r)-x;
		if(R>L)
		{
//			cout<<"444"<<'\n';
			cout<<b+ans<<' ';
			continue;
		}
		for(i=L;i>=R;i--)
		{
			if(b+c2[i]-sum2[L+1]<0)break;
			ans+=a[i];
		}
//		cout<<"555"<<'\n';
		cout<<b+ans<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		testcase();
	}
	return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/
