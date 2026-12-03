#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500100],x[500100],Y,K,ans,f=0;
bool z[500100];
void each(int b,int y,int r,int to,int k)//to:1ÓÒ  -1×ó 
{
	while(!z[k])
		k+=to;
	r-=abs(x[k]-y);
	if(r<0||k>=n||k<0)
	{
		cout<<b<<" ";
		return;
	}
	y=x[k];
	if(b>=a[k])
	{
		z[k]=0;
		each(b+a[k],y,r,to,k+to);
	}
	else
	{
		if(f)
		{
			cout<<b<<" ";
			return;
		}
		f=1;
		to=to*(-1);
		r-=abs(Y-y);
		if(Y<x[K])
			K--;
		each(b,Y,r,to,K);
	}
}
/*
0 1
6 2
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1000
28 -5 1000

ans::28 29
*/
int xfind(int yy)
{
	int l=0,r=n-1;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(x[mid]<yy)
			l=mid+1;
		else
			r=mid;
	}
	return l;
}
void Solve()
{
	cin>>n>>q;
	for(int i=0;i<n;i++)
		cin>>a[i];
	for(int i=0;i<n;i++)
		cin>>x[i];
	for(int i=0;i<q;i++)
	{
		memset(z,1,sizeof(z));
		int b,r;
		cin>>b>>Y>>r;
		K=xfind(Y),f=0;
		if(Y>x[n-1])
			cout<<b<<" ";
		else
			each(b,Y,r,1,K);
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		Solve();
	return 0;
}
