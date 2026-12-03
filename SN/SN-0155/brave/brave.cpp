#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
typedef long long ll;
typedef unsigned long long ull;
ll a[maxn],x[maxn];
int n;
inline ll _abs(ll a)
{
	return (a>=0?a:-a);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		a[0]=0,x[0]=x[1]-1;
		while(q--)
		{
			bool f1=0,f2=0;
			ll b,y;
			ull r; 
			cin>>b>>y>>r;
			ll p=0;
			short sign=1;
			for(int i=0;i<n;i++)
			{
				if(x[i]<=y&&y<x[i+1])p=i;
			}
			if(x[n]<y)p=n;
			while(1)
			{
				if(!f2)f2=1;
				else y=x[p];
				p+=sign;
				if(p>n||p<0||r<_abs(x[p]-y))
				{
					cout<<b<<' ';
					break;
				}
				r-=_abs(x[p]-y);
				if(b>=a[p])
				{
					f1=0;
					b+=a[p];
					a[p]=0;
				}
				else
				{
					sign=-sign;
					if(!f1)f1=1;
					else 
					{
						cout<<b<<' ';
						break;
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
