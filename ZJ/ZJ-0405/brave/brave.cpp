#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,ii,f;
long long a[500005],x[500005],b,y,r,tt,aa[500005],aag;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(c>=15 && c<=17)
		{
			while(q--)
			{
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++)
				{
					if(r<x[i]-y || b<a[i])
					{
						break;
					}
					b=b+a[i];
				}
				cout<<b<<" ";
			}
		}
		while(q--)
		{
			cin>>b>>y>>r;
			ii=0;
			f=0;
			for(int i=1;i<=n;i++)
			{
				if(x[i]>y)
				{
					ii=i;
					break;
				}
			}
			if(x[ii]-y>r || ii==0)
			{
				cout<<b<<" ";
				continue;
			}
			r=r-(x[ii]-y);
			if(b>=a[ii])
			{
				b+=a[ii];
				a[ii]=0;
			}
			else
			{
				f=1;
			}
			y=x[ii];
			while(1)
			{
				if(((ii==n || (b<a[ii] && b<a[ii+1])) && f==0) || ((ii==1 || (b<a[ii] && b<a[ii-1])) && f==1))
				{
					cout<<b<<" ";
					break;
				}
				if(f==0)
				{
					ii+=1;
					r=r-(x[ii]-y);
					if(r<0)
					{
						cout<<b<<" ";
						break;
					}
					if(b>=a[ii])
					{
						b+=a[ii];
						a[ii]=0;
					}
					else
					{
						f=1;
					}
				}
				else
				{
					ii-=1;
					r=r+(x[ii]-y);
					if(r<0)
					{
						cout<<b<<" ";
						break;
					}
					if(b>=a[ii])
					{
						b+=a[ii];
						a[ii]=0;
					}
					else
					{
						f=0;
					}
				}
				y=x[ii];
			}
		}
		cout<<endl;
	}
	return 0;
}