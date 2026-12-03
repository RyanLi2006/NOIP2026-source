#include<bits/stdc++.h>
#define ll long long
#define print {cout<<b<<" ";return;}
using namespace std;
const int maxn=5e5+3;
ll a[maxn],x[maxn];
int n,q;
void init()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	a[0]=LLONG_MIN;
	a[n+1]=LLONG_MIN;
	x[n+1]=LLONG_MAX;
	x[0]=LLONG_MIN;
}
int upper(int l,int r,int idx)
{
	int res=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(idx<x[mid])
		{
			res=mid;r=mid-1;
		}
		else l=mid+1;
	}
	return res;
}
void true_solve()
{
	ll b,ry;
	int y;
	cin>>b>>y>>ry;
	int r=upper(1,n,y);
	int l=r-1;
	while(1)
	{
		int d0=y;
		bool f1=1,f2=1;
		while(b>=a[r])
		{
			if(r>n) print
			f1=0;
			if(ry<x[r]-d0) print
			ry-=(x[r]-d0);
			d0=x[r];
			b+=a[r];
			r++;
		}
		ry-=x[r]-y+x[r]-d0;
		if(ry<=0) print
		d0=y;
		while(b>=a[l])
		{
			if(l<1) print
			f2=0;
			if(ry<d0-x[l]) print
			ry-=(d0-x[l]);
			d0=x[l];
			b+=a[l];
			l--;
		}
		if(f1&&f2) print
		ry-=d0-x[l]+y-x[l];
	}
}
void solve()
{
	for(int K=1;K<=q;K++)
		true_solve();
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		init();
		solve();
		cout<<endl;
	}
	return 0;
}
